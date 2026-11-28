////位数
//#include<iostream>
//using namespace std;
//int main(){
//	int n;
//	cin>>n;
//	int count = 0;
//	do
//	{
//		n = n /10;
//		count ++;
//		
//	}while(n);
//	cout<<count<<endl;
//	return 0;
//} 

//小球弹起高度 
//#include<iostream>
//using namespace std;
//int main(){
//    int n = 1;
//    double  h = 0 ;
//    cin>>h;
//    double s = 0;//必须先声明s作用 
//    s += h;
//    do
//    {
//        h /= 2;
//        s += h * 1.0 * 2;
//        n++;
//    }while(n <= 9);
//    cout<<s<<endl;
//    cout<<h * 1.0 / 2<<endl;
//    return 0;
//}


//质因数分解
//#include<iostream>
//using namespace std;
//int main(){
//    int n = 0;
//    int i = 0 ;
//    cin>>n;
//    if(n >= 6)
//    {
//        for(i = 2;i <= n-1;i++)
//        {
//            if(n % i == 0)
//            {
//                cout<<n / i <<endl;
//                break;
//            }
//        }
//    }
//    else 
//        return 0;
//} 

//99乘法表 
//#include<iostream>
//using namespace std;
//#include<stdio.h>
//int main(){
//	int i = 0;
//    int j = 0;
//	for(i = 1;i <= 9;i++){
//		for(j = 1;j <= i;j++){
//			printf("%d*%d=%2d ",j,i, j*i);
//		}
//		printf("\n");
//	}
//}


//包含9的数字 
//#include <iostream>
//using namespace std;
//int main(){
//    int n = 0;
//    for(int i = 1;i <= 2019;i++)
//    {
//        int c = i;
//        while(c)
//        {
//            if(c % 10 == 9)
//            {
//                n++;
//                break;
//            }
//            c = c /10;
//        }
//    }
//    cout<<n<<endl;
//    return 0;
//}

//斐波那契数列求项 
//#include<iostream>
//using namespace std;
//int main(){
//    int n ,a;
//    cin>>n;
//    while(n--)
//    {
//        cin>>a;
//        int x = 1;
//        int y = 1;
//        int z = 1;
//        while(a >= 3)
//        {
//            z = x + y;
//            x = y;
//            y = z;
//            a--;
//        }
//        cout<<z<<endl;
//    }  return 0;
//}
//



//求e值 
//#include<iostream>
//using namespace std;
//int main(){
//    int n = 0;
//    cin>>n;
//    double sum = 1;
//    for(int i = 1;i <= n;i++)
//    {
//        long long r = 1;
//        for(int j = 1;j <= i;j++)
//        {
//            r *= j;
//        }
//        sum = sum + 1.0/r;
//    }
//    printf("%.10f",sum);
//    return 0;
//}

//打印三角形 
//#include<iostream>
//using namespace std;
//int main()
//{
//   int n ;
//   cin>>n;
//   for(int i = 1;i <= n;i++){
//        for(int j = 1;j <= i;j++)
//           {
//               cout<<"*";
//            }
//               cout<<endl;
//        }
//        return 0;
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


//水仙花数 
//#include<iostream>
//#include<cmath>
//using namespace std;
//int main(){
//     for(int i = 100; i <= 999;i++)
//     {
//         int t = i;
//         int r = 0;
//       while(t)
//         {
//           r += pow(t %10 ,3);
//           t /= 10;
//          }
//           if(r == i)
//              cout<<i<<endl;
//      }
//  return 0;
//}






































