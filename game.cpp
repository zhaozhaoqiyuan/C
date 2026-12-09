#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include"game.h"
void InitBoard(char board[ROWS][COLS], int row, int col,char set)
{
	int i = 0;
	int j = 0;
	for (i = 0; i < row;i++)
	{
		for (j = 0; j < col;j++)
		{
			board[i][j] = set;
		}
	}
}

void DisplayBoard(char board[ROWS][COLS], int row, int col)
{
	int i = 0;
	int j = 0;
	printf("---------扫雷游戏----------\n");
	for (j = 0; j <= col;j++)
	{
		printf("%d ", j);
	}
	printf("\n");
	for (i = 1; i <= row;i++)
	{
		printf("%d ", i);
		for (j = 1; j <= col;j++)
		{
			printf("%c ", board[i][j]);
		}
		printf("\n");
	}
	printf("\n");
}


void SetMine(char mine[ROWS][COLS], int row, int col)
{
	int count = EASY_COUNT;
	while (count)
	{
		int x = rand() % row + 1;
		int y = rand() % col + 1;
		if (mine[x][y] == '0')
		{
			mine[x][y] = '1';
			count--;
		}
	}
}


int GetMineCount(char mine[ROWS][COLS],int x, int y)
{
	return mine[x - 1][y] + mine[x - 1][y - 1] + mine[x][y - 1] + mine[x + 1][y - 1] +
		mine[x + 1][y] + mine[x + 1][y + 1] + mine[x][y + 1] + mine[x - 1][y + 1] - 8 * '0';

}

//展开一片：周围没有雷时，自动展开周围的格子
void ExpandBoard(char mine[ROWS][COLS], char show[ROWS][COLS], int x, int y, int* pwin)
{
	if (x < 1 || x > ROW || y < 1 || y > COL)
	{
		return;
	}
	if (show[x][y] != '*' || mine[x][y] == '1')
	{
		return;
	}
	int num = GetMineCount(mine, x, y);
	show[x][y] = (num == 0) ? ' ' : num + '0';
	(*pwin)++;
	if (num == 0)
	{
		for (int i = x - 1; i <= x + 1; i++)
		{
			for (int j = y - 1; j <= y + 1; j++)
			{
				ExpandBoard(mine, show, i, j, pwin);
			}
		}
	}
}

void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col)
{
	int win = 0, x = 0, y = 0;
	while (win < row*col - EASY_COUNT)
	{
		printf("请输入要排查的坐标:");
		scanf("%d%d", &x, &y);
		if (x >= 1 && x <= row && y >= 1 && y <= col)
		{
			if (show[x][y] == '*')
			{
				if (mine[x][y] != '1')//不是雷
				{
					//排查该坐标，周围没有雷时展开一片
					ExpandBoard(mine, show, x, y, &win);
					DisplayBoard(show, row, col);
				}
				else//是雷
				{
					printf("很遗憾，你被炸死了\n");
					DisplayBoard(mine, ROW, COL);
					break;
				}
			}
			else
			{
				printf("该坐标，排查过了\n");
			}
		}
		else
		{
			printf("坐标非法，请重新输入\n");
		}
	
	}
	if (win == row * col - EASY_COUNT)
	{
		printf("恭喜你，排雷成功");
		DisplayBoard(mine, ROW, COL);
	}
}