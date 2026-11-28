//99乘法表
//#include<cstdio>
//int main(){
//	int n;
//	scanf("%d",&n);
//	for(int i =1;i <= n;i++)
//	{
//		for(int j = 1;j <= i;j++)
//		{
//			printf("%d * %d = %d	",i,j,i*j);
//			
//		}
//		printf("\n");
//	}
//	return 0;
//} 



////素数 
//#include<cstdio>
//int main(){
//	int n ;
//	for(n = 100; n <= 200;n++)
//	{
//	     int f = 1;
//	     int j;
//	     for(j = 2;j <= n-1;j++)
//	   {
//		   if(n % j == 0)
//		   {
//			 f = 0;
//			break;
//		   }
//	   }
//	
//	
//	if(f == 1)
//	{
//		printf("%d\n",n);
//	}
//}return 0;
//}


//闰年
//#include<stdio.h>
//int main(){
//	int a;
//	scanf("%d",&a);
//	if ((a%4 == 0 && a%100 == 0)||(a%400 == 0)){
//		printf("闰年"); 
//	}else{
//		printf("不是"); 
//	}
//}
 
//二分法查找 ，有序才行 
#include<cstdio>
int main(){
	int arr[] = { 1, 2, 3, 4, 5,6 , 7, 8 ,9 ,10};
	int n = 0;
	scanf("%d",&n);
	int sz = sizeof(arr) / sizeof(arr[0]);
	int left = 0;
	int right = sz - 1;
	int flag = 0 ;
	while(left <= right)
	{
		int mid = (left + right) / 2;
	    if(arr[mid] > n)
		right = mid - 1;
		else if(arr[mid] < n)
		left = mid + 1;
		 else
		 {
		 	printf("找到了，下标是：%d",mid);
		 	flag = 1;
		 	break;
		 }
	 } 
	 if(flag == 0)
	 {
	 	printf("很遗憾，没找到\n");
	 }
	 return 0;
}

























