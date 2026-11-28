//#include<iostream>
//using namespace std;
//int main(){
//    int n;
//    cin>>n;
//    while(n)
//    {
//        cout<<n % 10;
//        n = n / 10;
//    }
//    return 0;
//}



//数位之和 
//#include<iostream>
//#include<cmath>
//using namespace std;
//int main(){
//    int n;
//    cin>>n;
//    int sum = 0;
//     n = fabs(n);
//        while(n){
//            sum = sum + (n % 10);
//            n = n / 10;
//        }
//    cout<<sum<<endl;
//    return 0;
//}



//数列求和 
//#include <iostream>
//using namespace std;
//int main(){
//    long long n;
//    cin>>n;
//    long long sum =n * (n + 1) /2;
//    cout<<sum<<endl;
//    return 0;
//}



//含k个3的数 
//#include<iostream>
//using namespace std;
//int main(){
//    long long m;
//    int k;
//    int c =0;
//    cin>>m>>k;
//    while(m){
//        if(m % 10 == 3)
//            c++;
//            m /= 10;
//        
//    }
//    if(c == k)
//        cout<<"YES"<<endl;
//    else 
//        cout<<"NO"<<endl;
//    return 0;
//}



//角谷猜想 
//#include<iostream>
//using namespace std;
//int main(){
//    long long  n;
//    cin>>n;
//    while(n != 1){
//    if(n % 2 == 0){
//        cout<< n <<"/2="<<n/2<<endl;
//        n /= 2;
//    }
//    else{
//        cout<<n<<"*3+1="<<n * 3 + 1<<endl;
//        n = n * 3 +1;
//        }
//    }
//        cout<<"End"<<endl;
//    return 0;
//}

#include<iostream>
using namespace std;
int main(){
    double x;
    int n;
    double sum = 1;
    double r = 1;
    cin>>x>>n;
    while(n--)
    {
        r = r * x;
        sum += r;
    }
    printf("%.2f",sum);
    return 0;
}































































