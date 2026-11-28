//三角形判断进阶 
//#include <iostream>
//#include<cstdio>
//using namespace std;
//int main(){
//    int a, b, c;
//    cin>>a>>b>>c;
//    if(a + b > c && a + c > b && b + c > a && a > 0 && b > 0 && c > 0)
//    {
//        if(a == b && a == c )
//        cout<<"Equilateral triangle!"<<endl;
//        else if(a == b || b == c || a == c)
//        cout<<"Isosceles triangle!"<<endl;
//        else
//         cout<<"Ordinary triangle!"<<endl;
//
//    }
//    else 
//    cout<<"Not a triangle!"<<endl;
//    return 0;
//}

//99乘法表 
//#include<stdio.h>
//int main(){
//	int i ,j;
//	for(int i = 1; i <= 9;i++){
//		for(int j = 1; j <= i;j++)
//		{
//			printf("%d * %d =%d\t ",i,j,i * j);//\t对齐 
//		}printf("\n");
//	}
//	return 0; 
//}


//10个整数中最大值 
//#include<cstdio>
//int main(){
//	int i, n,m;
//	scanf("%d",&m);
//	for(i = 1;i <= 9 ;i++){
//		scanf("%d",&n);
//		if(n > m){
//			m = n;
//		}
//	}printf("%d",m);
//	return 0;
//}



//分数求和 
//#include<cstdio>
//int main(){
//	int i;
//	double s = 0;
//	double sign = 1.0;
//	for(i = 1;i <= 100 ;i++){
//		s += sign/i;
//		sign = -sign;
//	}printf("%lf",s);
//	return 0;
//} 

 //1-100中9出现的个数
//#include<cstdio>
//#include<iostream>
//using namespace std;
//int main(){
//	int i;
//	int c = 0;
//	for(i = 1;i <= 100;i++){
//		int g = i % 10;
//		int s = i / 10;
//		switch(g)
//		{
//			case 9:
//				c++;
//				break;
//		}
//		switch(s)
//		{
//			case 9:
//				c++;
//				break;
//		 } 
//	}
//	cout<<c<<endl;
//	return 0;
//} 



//1000-2000之间的闰年 
//#include<cstdio>
//int main(){
//	int a ,b;
//	for(a = 1000; a <= 2000;a++){
//		if((a % 4 == 0 && a % 100 != 0) ||(a % 400 == 0))
//		printf("%d\n",a);
//		 
//	}return 0;
//}


//100-200之间的素数 
#include<cstdio>
int main(){
	int n ;
	for(n = 100; n <= 200;n++)
	{
	     int f = 1;
	     int j;
	     for(j = 2;j <= n-1;j++)
	   {
		   if(n % j == 0)
		   {
			 f = 0;
			break;
		   }
	   }
	
	
	if(f == 1)
	{
		printf("%d\n",n);
	}
}return 0;
}
































