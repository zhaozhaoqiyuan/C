#define _CRT_SECURE_NO_WARNINGS 1
//#include<stdio.h>
//int main() {
//    int q = 20;
//    int s = 0;
//    int k = 0;
//    s = q;
//    k = q;
//    while (k >= 2) {
//        s += k / 2;
//        k = k / 2 + k % 2;
//    }
//    printf("%d", s);
//    return 0;
//}

// 倒十字星
//#include<stdio.h>
//int main(){
//	int a, i;
//	for(a = 0;a < 2;a++)
//	{
//		for(i = 0 ; i < a;i++)
//		{
//			printf(" ");
//		}
//		for(i = 0;i < 5 -a*2 ;i++)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	for(a = 0;a < 3;a++)
//	{
//		for(i = 0;i < 2 - a;i++)
//		{
//			printf(" ");
//		}
//		for(i = 0;i < 2*a +1;i++) 
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	return 0;
//}


//十字星
//#include<stdio.h>
//int main()
//{
//	int i = 0, j = 0;
//	for (i = 0;i < 7;i++)
//	{
//		for (j = 0;j < 6 - i;j++)
//		{
//			printf(" ");
//		}
//		for (j = 0;j < 2 * i + 1;j++)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	for (i = 0;i < 6;i++)
//	{
//		for (j = 0;j <= i;j++)
//		{
//			printf(" ");
//		}
//		for (j = 0;j < 11 - 2 * i;j++)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	return 0;
//}


//水仙花
//#include<stdio.h>
//#include<cmath>
//int main()
//{
//	int i = 0;
//	for (i = 0;i < 100000;i++)
//	{
//		int count = 0;
//		int tmp = i;
//		int sum = 0;
//		while (tmp != 0)
//		{
//			count++;
//			tmp = tmp / 10;
//		}
//		tmp = i;
//		while (tmp != 0)
//		{
//			sum += pow(tmp % 10, count);
//			tmp /= 10;
//		}
//		if (sum == i)
//		{
//			printf("%d ", i);
//		}
//	}
//	return 0;
//}

//求和
#include<stdio.h>
int main()
{
	int a = 0, n = 0;
	int sum = 0;
	int tmp = 0;
	scanf("%d  %d", &a, &n);
	for (int i = 0;i <= n; i++)
	{
		tmp = tmp * 10 + a;
		sum += tmp;
	}
	printf("%d", sum);
	return 0;
}


























