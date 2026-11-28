//#include<iostream>
//using namespace std;
//int main(){
//    int n;
//    cin>>n;
//    if((n % 4 == 0 && n % 100 != 0 )||(n % 400 == 0))
//        cout<<1<<endl;
//    else
//        cout<<0<<endl;
//    return 0;
//}


//#include<iostream>
//using namespace std;
//int main(){
//    int n;
//    cin>>n;
//    if(n == 1 || n == 3 || n == 5)
//        cout<<"NO"<<endl;
//    else
//        cout<<"YES"<<endl;
//    return 0;
//}


//#include<iostream>
//using namespace std;
//int main(){
//    int a, b, c;
//    cin>>a>>b>>c;
//    if(a + b > c && a + c > b && b + c >a)
//        cout<<1<<endl;
//    else
//        cout<<0<<endl;
//    return 0;
//}

//#include<iostream>
//using namespace std;
//int main(){
//    int x;
//    cin>>x;
//    if(x % 3 == 0)
//        cout<<3<<" ";
//    if(x % 5 == 0)
//        cout<<5<<" ";
//    if(x % 7 == 0)
//        cout<<7<<" ";
//    if(x % 3 != 0 && x % 5 != 0 && x % 7 !=0)
//        cout<<'n'<<endl;
//    return 0;
//}


//#include<iostream>
//using namespace std;
//int main(){
//    int x;
//    cin>>x;
//    if(x % 2 == 0 && x > 4 && x <= 12)
//        cout<<1<<" ";
//    else
//        cout<<0<<" ";
//    if((x % 2 == 0 ) ||( x > 4 && x <= 12))
//        cout<<1<<" ";
//    else
//        cout<<0<<" ";
//    if((x % 2 == 0)+(x > 4 && x <= 12) == 1)
//        cout<<1<<" ";
//    else
//        cout<<0<<" ";
//    if((x % 2 == 0)+(x > 4 && x <= 12) == 0)
//        cout<<1<<" ";
//    else
//        cout<<0<<" ";
//    return 0;
//}


//#include<iostream>
//using namespace std;
//int main(){
//    int m, n;
//    cin>>n;
//    m = n % 100;
//    if(m >= 3 && m <=5)
//        cout<<"spring"<<endl;
//    else if(m >= 6 && m <=8)
//        cout<<"summer"<<endl;
//    else if(m >= 9 && m <=11)
//        cout<<"autumn"<<endl;
//    else
//        cout<<"winter"<<endl;
//    return 0;
//}


#include<iostream>
using namespace std;
int main(){
    int a, b;
    char c;
    cin>>a>>b>>c;
    switch(c){
        case '+':
        cout<<a + b<<endl;
        break;
        case '-':
        cout<<a - b<<endl;
        break;
        case '*':
        cout<<a * b<<endl;
        break;
        case '/':
        if(b == 0)
            cout<<"Divided by zero!"<<endl;
        else
        cout<<a / b<<endl;
        break;
        default:
            cout<<"Invalid operator!"<<endl;
        return 0;
    }
}





































































