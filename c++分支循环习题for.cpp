//#include<iostream>
//using namespace std;
//int main(){
//    int n,c;
//    int s = 0;
//    cin>>n;
//    for(int i = 1;i <= n;i++)
//    {
//        cin>>c;
//        s +=c;
//    }
//    printf("%.2f\n",s * 1.0 /n);
//    return 0;
//}

//奥运奖牌数量
//#include<iostream>
//using namespace std;
//int main(){
//    int n = 0;
//    int a1, a2, a3;
//    int a = 0,b = 0 , c = 0, s = 0;
//    cin>>n;
//    for(int i = 1;i <= n;i++)
//    {
//        cin>>a1>>a2>>a3;
//        a +=a1;
//        b +=a2;
//        c +=a3;
//    }
//    s = a + b + c;
//    cout<<a<<" "<<b<<" "<<c<<" "<<s<<endl;
//    return 0;
//} 




//鸡尾酒疗法 
//#include<iostream>
//using namespace std;
//int main(){
//    double x,y;
//    int a,b;
//    int n = 0;
//    cin>>n;
//    cin>>a>>b;
//    x = b * 1.0 /a;
//    for(int i = 1;i <= n - 1;i++)
//    {
//        cin>>a>>b;
//        y = b * 1.0 /a;
//        if(x - y > 0.05)
//            cout<<"worse"<<endl;
//        else if(y - x > 0.05)
//            cout<<"better"<<endl;
//        else
//            cout<<"same"<<endl;
//    }
//    return 0;
//}

//救援 
//#include<iostream>
//#include<cmath>
//using namespace std;
//int main(){
//    int n;
//    double t = 0;
//    cin>>n;
//    for(int i = 1;i <= n;i++)
//    {
//        double x,y;
//        int c;
//        cin>>x>>y>>c;
//        float d = sqrt(x * x + y * y);
//        t = t + c * 1.5 + d /50 + d / 50;
//    }
//    cout<<(int)ceil(t)<<endl;
//    return 0;
//}


//分数加减法 
//#include<iostream>
//#include<cstdio>
//using namespace std;
//int main(){
//    int n;
//    double sn = 0;
//    int f = 1;
//    cin >>n;
//    for(int i = 1;i <= n;i++)
//    {
//        sn += 1.0/ i*f;
//        f = -f;
//    }
//      printf("%.4f\n",sn);
//    return 0;
//}

//分数序列求和 
#include<iostream>
#include<cstdio>
using namespace std;
int main(){
    int n ;
    double sum = 0,p = 1, q = 2;
    cin >>n;
    for(int i = 1;i <= n;i++)
    {
        sum += q / p;
        q = q + p;
        p = q - p;
    }
    printf("%.4f\n",sum);
    return 0;
}


































