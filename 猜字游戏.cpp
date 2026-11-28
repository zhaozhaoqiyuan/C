//#include<stdlib.h>
//#include<time.h>
//#include<cstdio> 
//
//void menu()
//{
//	printf("----------------\n");
//	printf("---- 1.play ----\n");
//	printf("---- 0.exit ----\n");
//	printf("----------------\n");
//}
//
//void game()
//{
//	int g = 0;
//	int r = rand() % 100 + 1;
//	while (1)
//	{
//		printf("请猜数字:");
//		scanf("%d", &g);
//		if (g > r)
//			printf("猜大了\n");
//		else if (g < r)
//			printf("猜小了\n");
//		else {
//		printf("恭喜你，猜对了!\n");
//		break;
//	}
//	}
//}
//
//
//
//int main() {
//	int n = 0;
//	srand((unsigned int)time(NULL));
//	do
//	{
//		menu();
//		printf("请选择：");
//		scanf("%d", &n);
//		switch (n)
//		{
//		case 1:
//			game();
//			break;
//		case 0:
//			printf("退出游戏\n");
//			break;
//		default :
//			printf("输错了，只能输入1或0\n");
//			break;
//		}
//	} while (n);
//	return 0;
//}
//

#include<cstdio>
int main(){
	int a, b;
	scanf("%d %d",&a,&b);
	while(b != 0){
		int r = a % b;
		a = b;
		b = r;
	}
	printf("%d\n",a);
	return 0;
}




























