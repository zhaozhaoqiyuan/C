
//X型团图案 

//#include <stdio.h>
//int  main(){
//    int a;
//    while(scanf("%d",&a) != EOF)
//    {
//        for(int i = 0;i < a;i++)
//        {
//            for(int j = 0;j < a;j++)
//            {
//                if(i == j || (i + j) == a-1)
//                {
//                printf("*");
//                }
//                else 
//                {
//                printf(" ");
//                }
//            }
//            printf("\n");
//        }
//    }
//    return 0;
//}


//空心正方形
//#include <iostream>
//#include<cstdio>
//using namespace std;
//int main(){
//    int n;
//    while(cin>>n)
//    {
//        for(int i = 1;i <= n ;i++)
//        {
//            for(int j = 1;j <= n;j++)
//            {
//            if(i == 1 || i == n || j == 1 || j == n)
//            {
//                printf("* ");
//            }
//            else{
//                printf("  ");
//            }
//            }
//        printf("\n");
//        }
//    }
//    return 0;
//}
 
// 转置 
// #include <stdio.h>
//int main(){
//    int n , m;
//    scanf("%d %d",&n,&m);
//    int arr[n][m] ;
//    for(int i = 1;i <= n;i++)
//    {
//        for(int j = 1;j <= m;j++)
//        {
//            scanf("%d",&arr[i][j]);
//        }
//    } 
//    for(int i = 1;i <= m;i++)
//    {
//        for(int j = 1;j <= n;j++)
//        {
//           printf("%d ",arr[j][i]);
//        }
//        printf("\n");
//    }
//    return 0;
//}
 
// 逆序
// #include <stdio.h>
//int main(){
//    int m,n;
//    scanf("%d %d",&m,&n);
//    int arr1[1000]={0};
//    int arr2[1000]={0};
//    for(int i = 1;i <= m;i++)
//    {
//        scanf("%d",&arr1[i]);
//    }
//    for(int j = 1;j <= n;j++)
//    {
//        scanf("%d",&arr2[j]);
//    }
//    int i = 1;
//    int j = 1;
//    while(i <= m && j <= n)
//    {
//        if(arr1[i] < arr2[j])
//        {
//            printf("%d ",arr1[i]);
//            i++;
//        }
//        else {
//            printf("%d ",arr2[j]);
//            j++;
//        }
//    }
//    while(i <= m)
//    {
//        printf("%d ",arr1[i]);
//            i++;
//    }
//    while(j <= n)
//    {
//        printf("%d ",arr2[j]);
//            j++;
//    }
//    return 0;
//} 
 
 
// 
//#include<stdio.h>
//int main(){
//	int n[10];
//	int sum = 0;
//	for(int i = 0;i < 10;i++)
//	{
//		scanf("%d",&n[i]);
//		sum += n[i];
//	}
//	double p = (double)sum /10;
//	printf("%.2lf\n",p);
//	
//}
 
 
 
#include <stdio.h>


int main()
{
	int arr1[10] = {0};
	int arr2[10] = {0};
	int i = 0;


	printf("请输入10个数字:>");
	for(i=0; i<10; i++)
	{
		scanf("%d", &arr1[i]);
	}
	printf("请输入10个数字:>");
	for(i=0; i<10; i++)
	{
		scanf("%d", &arr2[i]);
	}
	//交换
	for(i=0; i<10; i++)
	{
		int tmp = arr1[i];
		arr1[i] = arr2[i];
		arr2[i] = tmp;
	}
	
	return 0;
}
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 





























