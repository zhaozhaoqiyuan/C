//#include<stdio.h>
//int main(){
//	int a;
//	scanf("%d",&a);
//	if((a % 4 == 0 && a % 100 != 0) || (a % 400 == 0))
//	{
//		printf("闰年\n");
//	}
//	else
//	{
//		printf("不是\n");
//	}
//	return 0;
//}


//输出 n 行星号三角形

//#include<stdio.h>
//int main(){
//	int i = 0;
//	int j = 0;
//	for(i = 1;i <= 4;i++)
//	{
//		for(j = 1; j <= i;j++)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	return 0;
//}


//99乘法表 
//#include<stdio.h>
//int main(){
//	int i,j;
//	for(i = 1; i<= 9;i++)
//	{
//		for(j = 1; j <= i;j++)
//		{
//			printf("%d * %d = %d\t",j,i,j*i);
//		}
//		printf("\n");
//	}
//	return 0;
//}

//累加
//#include<stdio.h>
//int main(){
//	int a = 1;
//	int sum = 0;
//	for (a = 1; a <= 100; a++){
//		sum = sum + a;
//	}
//		printf("%d\n", sum);
//		return 0;
//}


//阶乘
 
//#include<stdio.h>
//int main(){
//	int sum = 0,r = 1;
//	for(int i = 1;i <= 10;i++)
//	{
//		r*= i;
//		sum += r;
//	}
//	printf("%d",sum);
//	return 0;
//} 


//#include<stdio.h>
//int main(){
//	int a,b,c,n;
//	scanf("%d",&n);
//	a = n / 100;
//	b = n / 10 % 10;
//	c = n % 10;
//	if(a*a*a + b*b*b + c*c*c == n)
//	printf("是水仙花数");
//else
//    printf("不是水仙花数"); 
//}


//#include<stdio.h>
//int main(){
//	int n;
//	scanf("%d",&n);
//	for(int i = 2; i <= n -1;i++)
//	{
//		if(n % i == 0)
//		{
//			printf("不是素数\n");
//			break;
//		}
//		else{
//			printf("是素数");
//			break;
//		}
//	 } 
//	 return 0;
//} 

//大小写变幻 
//#include<stdio.h>
//int main(){
//	char n;
//	scanf("%c",&n);
//	int s =(n > 'A' && n < 'Z')?(n + 32):n;
//	printf("%c",s);
//	return 0;
//}


//冒泡顺序 
//#include<stdio.h>
//int main(){
//	int a[10];
//	int i,j ,t;
//	for(i = 0;i < 10;i++)
//	{
//		scanf("%d",&a[i]); 
//	}
//	printf("\n");
//	for(j = 0;j < 9;j++)
//	{
//		for(i = 0;i < 9 -j;i++)
//		{
//			if(a[i] > a[i+1])
//			{
//				t = a[i];
//				a[i] = a[i+1];
//				a[i+1] = t;
//			}
//		}
//	}
//	for(i = 0; i < 10;i++)
//	{
//		printf("%d ",a[i]);
//	}
//			printf("\n");
//	return 0;
//}

//倒序输出 
//#include<stdio.h>
//int main(){
//	int i,a[10];
//	for(i = 0; i <= 9;i++)
//	a[i] = i;
//	for(i = 9; i >= 0;i--)
//	printf("%d ",a[i]);
//	printf("\n");
//	return 0;
//}


//#include<stdio.h>
//int main(){
//	int i;
//	int f[20] = {1,1};
//	for(i = 2;i < 20; i++)
//	{
//		f[i] = f[i -2] + f[i -1 ];
//	}
//	for(i = 0;i < 20;i++)
//	{
//		printf("%12d",f[i]);
//		if((i +1) % 5 == 0)
//		{
//			printf("\n");
//		}
//	}
//	return 0;
//}


//转置 
//#include<stdio.h>
//int main(){
//	int a[2][3] = {1, 2 ,3, 4, 5,6};
//	int b[3][2] ;
//	for(int i = 0;i <= 1;i++)
//	{
//		for(int j = 0;j <= 2; j++)
//		{
//			printf("%5d",a[i][j]);
//			b[j][i] = a[i][j];
//		}
//		printf("\n");
//	}
//	printf("------------------\n");
//	for(int i = 0; i <= 2 ;i++)
//	{
//		for(int j = 0; j <= 1;j++)
//		{
//			printf("%5d",b[i][j]);
//		}
//		printf("\n");
//	}
//	return 0 ;
//}





//矩阵找最大值 
//#include<stdio.h>
//int main(){
//	int i ,j, r = 0 ,c = 0, max;
//	int a[3][4] = {1,2,3,4,9,8,7,6,11, 12,45,11};
//	max = a[0][0];
//	for(i = 0; i<= 2;i++)
//	{
//		for(j = 0; j <= 3;j++)
//		{
//			if(a[i][j] > max)
//			{
//				max = a[i][j];
//				r = i;
//				c = j;
//			}
//		}
//	}
//	printf("max = %d\n r = %d\n c = %d\n",max, r,c);
//	return 0;
//}

//倒十字星 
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


//打印矩形 
//#include<iostream>
//using namespace std;
//int main(){
//    int a,b,f;
//    char c;
//    cin>>a>>b>>c>>f;
//    for(int i = 1;i <= a;i++)
//    {
//        for(int j = 1;j <= b;j++)
//        {
//            if(i == 1 || i == a || j == 1 || j == b)
//            cout<<c;
//            else if(f == 0)
//                cout<<" ";
//            else
//                cout<<c;
//        }
//        cout<<endl;
//    }
//    return 0;
//} 

#include <stdio.h>
int main()
{
    int a, b, c, t;
    scanf("%d%d%d", &a, &b, &c);

    if (a > b) { t = a; a = b; b = t; }
    if (b > c) { t = b; b = c; c = t; }
    if (a > b) { t = a; a = b; b = t; }

    printf("%d %d %d", a, b, c);
    return 0;
}








