#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "raylib.h"
#include "game.h"

#define WINDOW_SCALE 3
#define CELL_SIZE 16
#define BOARD_LEFT 8
#define BOARD_TOP 50
#define WINDOW_W 160
#define WINDOW_H 202
#define FACE_SIZE 26
#define FACE_LEFT 67
#define FACE_TOP 12

enum GameStatus
{
	GAME_PLAYING,
	GAME_LOST,
	GAME_WON
};

static const Color COLOR_BG = { 192, 192, 192, 255 };
static const Color COLOR_WHITE = { 255, 255, 255, 255 };
static const Color COLOR_DARK = { 128, 128, 128, 255 };
static const Color COLOR_GRID = { 160, 160, 160, 255 };
static const Color COLOR_BLACK = { 0, 0, 0, 255 };
static const Color COLOR_RED = { 255, 0, 0, 255 };
static const Color COLOR_YELLOW = { 255, 255, 0, 255 };
static const Color COLOR_BLUE = { 0, 0, 255, 255 };
static const Color COLOR_GREEN = { 0, 128, 0, 255 };
static const Color COLOR_NAVY = { 0, 0, 128, 255 };
static const Color COLOR_MAROON = { 128, 0, 0, 255 };
static const Color COLOR_TEAL = { 0, 128, 128, 255 };

static char mine[ROWS][COLS];
static char show[ROWS][COLS];
static int revealedCount = 0;
static int flagCount = 0;
static GameStatus status = GAME_PLAYING;
static bool firstClick = true;
static bool timerRunning = false;
static double startTime = 0.0;
static int stoppedTime = 0;
static int explodedRow = 0;
static int explodedCol = 0;
static bool faceHeld = false;
static bool cellHeld = false;
static int heldRow = 0;
static int heldCol = 0;

static int ElapsedSeconds(void)
{
	if (!timerRunning)
	{
		return stoppedTime;
	}
	int t = (int)(GetTime() - startTime);
	if (t > 999)
	{
		t = 999;
	}
	return t;
}

static void ResetGame(void)
{
	InitBoard(mine, ROWS, COLS, '0');
	InitBoard(show, ROWS, COLS, '*');
	SetMine(mine, ROW, COL);
	revealedCount = 0;
	flagCount = 0;
	status = GAME_PLAYING;
	firstClick = true;
	timerRunning = false;
	startTime = 0.0;
	stoppedTime = 0;
	explodedRow = 0;
	explodedCol = 0;
	faceHeld = false;
	cellHeld = false;
	heldRow = 0;
	heldCol = 0;
}

static void EndGame(GameStatus result)
{
	stoppedTime = ElapsedSeconds();
	timerRunning = false;
	status = result;
}

static void MoveMine(int x, int y)
{
	if (mine[x][y] != '1')
	{
		return;
	}
	mine[x][y] = '0';
	int i = 0;
	int j = 0;
	do
	{
		i = rand() % ROW + 1;
		j = rand() % COL + 1;
	} while (mine[i][j] != '0' || (i == x && j == y));
	mine[i][j] = '1';
}

static void Reveal(int x, int y)
{
	if (show[x][y] != '*')
	{
		return;
	}
	if (mine[x][y] == '1')
	{
		explodedRow = x;
		explodedCol = y;
		EndGame(GAME_LOST);
		return;
	}
	ExpandBoard(mine, show, x, y, &revealedCount);
	if (revealedCount >= ROW * COL - EASY_COUNT)
	{
		for (int i = 1; i <= ROW; i++)
		{
			for (int j = 1; j <= COL; j++)
			{
				if (mine[i][j] == '1')
				{
					show[i][j] = 'F';
				}
			}
		}
		flagCount = EASY_COUNT;
		EndGame(GAME_WON);
	}
}

static bool GetCell(Vector2 pos, int* row, int* col)
{
	if (pos.x < BOARD_LEFT || pos.y < BOARD_TOP)
	{
		return false;
	}
	int c = (int)((pos.x - BOARD_LEFT) / CELL_SIZE);
	int r = (int)((pos.y - BOARD_TOP) / CELL_SIZE);
	if (c < 0 || c >= COL || r < 0 || r >= ROW)
	{
		return false;
	}
	*row = r + 1;
	*col = c + 1;
	return true;
}

static void UpdateGame(Vector2 mouse)
{
	int row = 0;
	int col = 0;
	bool onCell = GetCell(mouse, &row, &col);
	bool onFace = CheckCollisionPointRec(mouse, Rectangle{ (float)FACE_LEFT, (float)FACE_TOP, (float)FACE_SIZE, (float)FACE_SIZE });
	bool leftPressed = IsMouseButtonPressed(MOUSE_BUTTON_LEFT);
	bool leftReleased = IsMouseButtonReleased(MOUSE_BUTTON_LEFT);

	if (IsKeyPressed(KEY_F2))
	{
		ResetGame();
		return;
	}

	if (status == GAME_PLAYING)
	{
		if (cellHeld && (!onCell || row != heldRow || col != heldCol))
		{
			cellHeld = false;
		}
		if (leftPressed)
		{
			if (onFace)
			{
				faceHeld = true;
			}
			else if (onCell && show[row][col] == '*')
			{
				cellHeld = true;
				heldRow = row;
				heldCol = col;
			}
		}
		if (IsMouseButtonPressed(MOUSE_BUTTON_RIGHT) && onCell)
		{
			if (show[row][col] == '*')
			{
				show[row][col] = 'F';
				flagCount++;
			}
			else if (show[row][col] == 'F')
			{
				show[row][col] = '*';
				flagCount--;
			}
		}
		if (leftReleased)
		{
			if (faceHeld)
			{
				if (onFace)
				{
					ResetGame();
					return;
				}
				faceHeld = false;
			}
			if (cellHeld)
			{
				cellHeld = false;
				if (onCell && row == heldRow && col == heldCol && show[row][col] == '*')
				{
					if (firstClick)
					{
						firstClick = false;
						timerRunning = true;
						startTime = GetTime();
						MoveMine(row, col);
					}
					Reveal(row, col);
				}
			}
		}
	}
	else
	{
		if (leftPressed && onFace)
		{
			faceHeld = true;
		}
		if (leftReleased)
		{
			if (faceHeld && onFace)
			{
				ResetGame();
				return;
			}
			faceHeld = false;
		}
	}
}

static void DrawBevel(int x, int y, int w, int h, int thickness, bool raised)
{
	Color topLeft = raised ? COLOR_WHITE : COLOR_DARK;
	Color bottomRight = raised ? COLOR_DARK : COLOR_WHITE;
	DrawRectangle(x, y, w, thickness, topLeft);
	DrawRectangle(x, y, thickness, h, topLeft);
	DrawRectangle(x, y + h - thickness, w, thickness, bottomRight);
	DrawRectangle(x + w - thickness, y, thickness, h, bottomRight);
}

static void DrawLEDDigit(int x, int y, char ch)
{
	static const bool segments[10][7] =
	{
		{ true,  true,  true,  true,  true,  true,  false },
		{ false, true,  true,  false, false, false, false },
		{ true,  true,  false, true,  true,  false, true  },
		{ true,  true,  true,  true,  false, false, true  },
		{ false, true,  true,  false, false, true,  true  },
		{ true,  false, true,  true,  false, true,  true  },
		{ true,  false, true,  true,  true,  true,  true  },
		{ true,  true,  true,  false, false, false, false },
		{ true,  true,  true,  true,  true,  true,  true  },
		{ true,  true,  true,  true,  false, true,  true  }
	};
	bool on[7] = { false, false, false, false, false, false, false };
	if (ch == '-')
	{
		on[6] = true;
	}
	else if (ch >= '0' && ch <= '9')
	{
		for (int i = 0; i < 7; i++)
		{
			on[i] = segments[ch - '0'][i];
		}
	}
	int w = 10;
	int h = 18;
	int t = 2;
	int mid = y + h / 2 - t / 2;
	if (on[0]) DrawRectangle(x + t, y, w - 2 * t, t, COLOR_RED);
	if (on[1]) DrawRectangle(x + w - t, y + t, t, mid - (y + t), COLOR_RED);
	if (on[2]) DrawRectangle(x + w - t, mid + t, t, (y + h - t) - (mid + t), COLOR_RED);
	if (on[3]) DrawRectangle(x + t, y + h - t, w - 2 * t, t, COLOR_RED);
	if (on[4]) DrawRectangle(x, mid + t, t, (y + h - t) - (mid + t), COLOR_RED);
	if (on[5]) DrawRectangle(x, y + t, t, mid - (y + t), COLOR_RED);
	if (on[6]) DrawRectangle(x + t, mid, w - 2 * t, t, COLOR_RED);
}

static void DrawLEDNumber(int x, int y, int value)
{
	char text[4] = { '0', '0', '0', 0 };
	if (value < 0)
	{
		int v = -value;
		if (v > 99)
		{
			v = 99;
		}
		text[0] = '-';
		text[1] = (char)('0' + v / 10);
		text[2] = (char)('0' + v % 10);
	}
	else
	{
		if (value > 999)
		{
			value = 999;
		}
		text[0] = (char)('0' + value / 100);
		text[1] = (char)('0' + (value / 10) % 10);
		text[2] = (char)('0' + value % 10);
	}
	for (int i = 0; i < 3; i++)
	{
		DrawLEDDigit(x + i * 12, y, text[i]);
	}
}

static Color NumberColor(int n)
{
	switch (n)
	{
	case 1: return COLOR_BLUE;
	case 2: return COLOR_GREEN;
	case 3: return COLOR_RED;
	case 4: return COLOR_NAVY;
	case 5: return COLOR_MAROON;
	case 6: return COLOR_TEAL;
	case 7: return COLOR_BLACK;
	default: return COLOR_DARK;
	}
}

static void DrawDigit(int x, int y, int n, Color color)
{
	static const char* font[8][7] =
	{
		{ "00100", "01100", "00100", "00100", "00100", "00100", "01110" },
		{ "01110", "10001", "00001", "00010", "00100", "01000", "11111" },
		{ "11111", "00010", "00100", "00010", "00001", "10001", "01110" },
		{ "00010", "00110", "01010", "10010", "11111", "00010", "00010" },
		{ "11111", "10000", "11110", "00001", "00001", "10001", "01110" },
		{ "00110", "01000", "10000", "11110", "10001", "10001", "01110" },
		{ "11111", "00001", "00010", "00100", "01000", "01000", "01000" },
		{ "01110", "10001", "10001", "01110", "10001", "10001", "01110" }
	};
	if (n < 1 || n > 8)
	{
		return;
	}
	for (int r = 0; r < 7; r++)
	{
		for (int c = 0; c < 5; c++)
		{
			if (font[n - 1][r][c] == '1')
			{
				DrawRectangle(x + c, y + r, 1, 1, color);
			}
		}
	}
}

static void DrawMine(int x, int y)
{
	int cx = x + CELL_SIZE / 2;
	int cy = y + CELL_SIZE / 2;
	for (int i = 0; i < 8; i++)
	{
		float angle = i * PI / 4.0f;
		DrawLine(cx + (int)(cosf(angle) * 3.0f), cy + (int)(sinf(angle) * 3.0f),
			cx + (int)(cosf(angle) * 6.0f), cy + (int)(sinf(angle) * 6.0f), COLOR_BLACK);
	}
	DrawCircle(cx, cy, 4, COLOR_BLACK);
	DrawRectangle(cx - 3, cy - 3, 2, 2, COLOR_WHITE);
	DrawPixel(cx + 2, cy + 2, COLOR_WHITE);
}

static void DrawFlag(int x, int y)
{
	int cx = x + CELL_SIZE / 2;
	int cy = y + CELL_SIZE / 2;
	DrawRectangle(cx + 1, cy - 5, 1, 10, COLOR_BLACK);
	DrawTriangle(Vector2{ (float)cx + 2, (float)cy - 5 }, Vector2{ (float)cx + 7, (float)cy - 2 },
		Vector2{ (float)cx + 2, (float)cy + 1 }, COLOR_RED);
	DrawLine(cx + 2, cy - 5, cx + 7, cy - 2, COLOR_BLACK);
	DrawLine(cx + 7, cy - 2, cx + 2, cy + 1, COLOR_BLACK);
	DrawRectangle(cx - 3, cy + 4, 7, 1, COLOR_BLACK);
	DrawRectangle(cx - 4, cy + 5, 9, 1, COLOR_BLACK);
}

static void DrawFace(void)
{
	DrawRectangle(FACE_LEFT, FACE_TOP, FACE_SIZE, FACE_SIZE, COLOR_BG);
	DrawBevel(FACE_LEFT, FACE_TOP, FACE_SIZE, FACE_SIZE, 2, !faceHeld);
	int cx = FACE_LEFT + FACE_SIZE / 2;
	int cy = FACE_TOP + FACE_SIZE / 2;
	DrawCircle(cx, cy, 10, COLOR_BLACK);
	DrawCircle(cx, cy, 9, COLOR_YELLOW);

	if (status == GAME_LOST)
	{
		DrawLine(cx - 6, cy - 5, cx - 3, cy - 2, COLOR_BLACK);
		DrawLine(cx - 3, cy - 5, cx - 6, cy - 2, COLOR_BLACK);
		DrawLine(cx + 3, cy - 5, cx + 6, cy - 2, COLOR_BLACK);
		DrawLine(cx + 6, cy - 5, cx + 3, cy - 2, COLOR_BLACK);
		DrawLine(cx - 4, cy + 5, cx - 2, cy + 3, COLOR_BLACK);
		DrawLine(cx - 2, cy + 3, cx + 2, cy + 3, COLOR_BLACK);
		DrawLine(cx + 2, cy + 3, cx + 4, cy + 5, COLOR_BLACK);
	}
	else if (status == GAME_WON)
	{
		DrawRectangle(cx - 7, cy - 4, 6, 3, COLOR_BLACK);
		DrawRectangle(cx + 1, cy - 4, 6, 3, COLOR_BLACK);
		DrawRectangle(cx - 1, cy - 3, 2, 1, COLOR_BLACK);
		DrawLine(cx - 7, cy - 4, cx - 8, cy - 2, COLOR_BLACK);
		DrawLine(cx + 7, cy - 4, cx + 8, cy - 2, COLOR_BLACK);
		DrawLine(cx - 4, cy + 3, cx - 2, cy + 5, COLOR_BLACK);
		DrawLine(cx - 2, cy + 5, cx + 2, cy + 5, COLOR_BLACK);
		DrawLine(cx + 2, cy + 5, cx + 4, cy + 3, COLOR_BLACK);
	}
	else
	{
		DrawRectangle(cx - 5, cy - 4, 2, 3, COLOR_BLACK);
		DrawRectangle(cx + 3, cy - 4, 2, 3, COLOR_BLACK);
		if (cellHeld)
		{
			DrawRectangle(cx - 1, cy + 3, 3, 3, COLOR_BLACK);
			DrawPixel(cx, cy + 4, COLOR_YELLOW);
		}
		else
		{
			DrawLine(cx - 4, cy + 3, cx - 2, cy + 5, COLOR_BLACK);
			DrawLine(cx - 2, cy + 5, cx + 2, cy + 5, COLOR_BLACK);
			DrawLine(cx + 2, cy + 5, cx + 4, cy + 3, COLOR_BLACK);
		}
	}
}

static void DrawPanel(void)
{
	DrawBevel(5, 5, 150, 40, 2, false);
	DrawBevel(11, 13, 40, 24, 2, false);
	DrawRectangle(13, 15, 36, 20, COLOR_BLACK);
	DrawBevel(109, 13, 40, 24, 2, false);
	DrawRectangle(111, 15, 36, 20, COLOR_BLACK);
	DrawLEDNumber(14, 16, EASY_COUNT - flagCount);
	DrawLEDNumber(112, 16, ElapsedSeconds());
	DrawFace();
}

static void DrawRevealedCell(int x, int y)
{
	DrawRectangle(x, y, CELL_SIZE, CELL_SIZE, COLOR_BG);
	DrawRectangle(x + CELL_SIZE - 1, y, 1, CELL_SIZE, COLOR_GRID);
	DrawRectangle(x, y + CELL_SIZE - 1, CELL_SIZE, 1, COLOR_GRID);
}

static void DrawCoveredCell(int x, int y, bool pressed)
{
	DrawRectangle(x, y, CELL_SIZE, CELL_SIZE, COLOR_BG);
	DrawBevel(x, y, CELL_SIZE, CELL_SIZE, pressed ? 1 : 2, !pressed);
}

static void DrawBoard(void)
{
	DrawBevel(5, 47, 150, 150, 2, false);
	for (int r = 1; r <= ROW; r++)
	{
		for (int c = 1; c <= COL; c++)
		{
			int x = BOARD_LEFT + (c - 1) * CELL_SIZE;
			int y = BOARD_TOP + (r - 1) * CELL_SIZE;
			char value = show[r][c];
			bool isMine = mine[r][c] == '1';
			bool isFlag = value == 'F';

			if (status == GAME_LOST && isMine && !isFlag)
			{
				DrawRevealedCell(x, y);
				if (r == explodedRow && c == explodedCol)
				{
					DrawRectangle(x, y, CELL_SIZE, CELL_SIZE, COLOR_RED);
				}
				DrawMine(x, y);
			}
			else if (status == GAME_LOST && !isMine && isFlag)
			{
				DrawRevealedCell(x, y);
				DrawMine(x, y);
				DrawLine(x + 2, y + 2, x + 13, y + 13, COLOR_RED);
				DrawLine(x + 13, y + 2, x + 2, y + 13, COLOR_RED);
			}
			else if (isFlag)
			{
				DrawCoveredCell(x, y, false);
				DrawFlag(x, y);
			}
			else if (value == '*')
			{
				DrawCoveredCell(x, y, cellHeld && heldRow == r && heldCol == c);
			}
			else
			{
				DrawRevealedCell(x, y);
				if (value >= '1' && value <= '8')
				{
					DrawDigit(x + 5, y + 4, value - '0', NumberColor(value - '0'));
				}
			}
		}
	}
}

static void DrawGame(void)
{
	ClearBackground(COLOR_BG);
	DrawBevel(0, 0, WINDOW_W, WINDOW_H, 3, true);
	DrawPanel();
	DrawBoard();
}

int main(void)
{
	srand((unsigned int)time(NULL));
	InitWindow(WINDOW_W * WINDOW_SCALE, WINDOW_H * WINDOW_SCALE, "\xE6\x89\xAB\xE9\x9B\xB7");
	Image icon = GenImageColor(32, 32, COLOR_BG);
	for (int i = 0; i < 8; i++)
	{
		float angle = i * PI / 4.0f;
		ImageDrawLine(&icon, 16 + (int)(cosf(angle) * 6.0f), 16 + (int)(sinf(angle) * 6.0f),
			16 + (int)(cosf(angle) * 12.0f), 16 + (int)(sinf(angle) * 12.0f), COLOR_BLACK);
	}
	ImageDrawCircle(&icon, 16, 16, 9, COLOR_BLACK);
	ImageDrawCircle(&icon, 13, 13, 3, COLOR_WHITE);
	SetWindowIcon(icon);
	UnloadImage(icon);
	SetWindowPosition((GetMonitorWidth(0) - WINDOW_W * WINDOW_SCALE) / 2,
		(GetMonitorHeight(0) - WINDOW_H * WINDOW_SCALE) / 2);
	SetTargetFPS(60);

	RenderTexture2D canvas = LoadRenderTexture(WINDOW_W, WINDOW_H);
	SetTextureFilter(canvas.texture, TEXTURE_FILTER_POINT);
	ResetGame();

	while (!WindowShouldClose())
	{
		float scaleX = (float)GetScreenWidth() / WINDOW_W;
		float scaleY = (float)GetScreenHeight() / WINDOW_H;
		Vector2 mouse = GetMousePosition();
		mouse.x /= scaleX;
		mouse.y /= scaleY;
		UpdateGame(mouse);

		BeginTextureMode(canvas);
		DrawGame();
		EndTextureMode();

		BeginDrawing();
		ClearBackground(COLOR_BG);
		DrawTexturePro(canvas.texture,
			Rectangle{ 0.0f, 0.0f, (float)WINDOW_W, -(float)WINDOW_H },
			Rectangle{ 0.0f, 0.0f, (float)GetScreenWidth(), (float)GetScreenHeight() },
			Vector2{ 0.0f, 0.0f }, 0.0f, WHITE);
		EndDrawing();
	}

	UnloadRenderTexture(canvas);
	CloseWindow();
	return 0;
}
