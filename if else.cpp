//#include<iostream>
//using namespace std;
//int main(){
//    int n;
//    cin>>n;
//    if(n > 0){
//        cout<<"positive"<<endl;
//    }else if(n == 0){
//        cout<<"zero"<<endl;
//    }else{
//        cout<<"negative"<<endl;
//    }return 0;
//}

//#include<iostream>
//using namespace std;
//int main(){
//    int n;
//    cin>>n;
//    if(n > 0)
//        cout<<"positive"<<endl;
//    else if(n == 0)
//        cout<<"zero"<<endl;
//    else
//        cout<<"negative"<<endl;
//    return 0;
//}

//
//#include<iostream>
//using namespace std;
//int main(){
//    int m , n;
//    cin>>m>>n;
//    if(m % n == 0)
//        cout<<"YES"<<endl;
//    else
//        cout<<"NO"<<endl;
//    return 0;
//}


//#include<iostream>
//using namespace std;
//int main(){
//    long long x, y;
//    cin>>x>>y;
//    if(x > y)
//        cout<<'>'<<endl;
//    else if(x == y)
//        cout<<'='<<endl;
//    else
//        cout<<'<'<<endl;
//    return 0;
//}


//#include<iostream>
//using namespace std;
//int main(){
//    float n;
//    scanf("%f",&n);
//    if(n >= 0)
//        printf("%.2f\n",n);
//    else
//        printf("%.2f\n",-n);
//    return 0;
//}

//#include<iostream>
//#include<cmath>
//using namespace std;
//int main(){
//    float n;
//    scanf("%f",&n);
//    n = fabs(n);
//    printf("%.2f\n",n);
//    return 0;
//}

//#include<iostream>
//using namespace std;
//int main(){
//    int m;
//    cin>>m;
//    if(m % 2 == 0)
//        cout<<"even"<<endl;
//    else
//        cout<<"odd"<<endl;
//    return 0;
//}


//#include<iostream>
//using namespace std;
//int main(){
//    int s1,s2,s3;
//    int c;
//    cin>>s1>>s2>>s3;
//    if(s1 < 60)
//        c++;
//    if(s2 < 60)
//        c++;
//    if(s3 < 60)
//        c++;
//    if(c == 1)
//        cout<<1<<endl;
//    else
//        cout<<0<<endl;
//    return 0;
//}


//#include<iostream>
//using namespace std;
//int main(){
//    int s1, s2, s3;
//    int c = 0;
//    cin>>s1>>s2>>s3;
//    if((s1 < 60) + (s2 < 60) + (s3 <60) == 1)
//        cout<<1<<endl;
//    else
//        cout<<0<<endl;
//    return 0;
//}


//#include<iostream>
//using namespace std;
//int main(){
//    int a1,a2,n;
//    cin>>a1>>a2>>n;
//    if(n == 1)
//        cout<<a1<<endl;
//    else if(n == 2)
//        cout<<a2<<endl;
//    else
//        cout<<a2 + (a2 - a1)*(n - 2)<<endl;
//    return 0;
//}


//#include<iostream>
//using namespace std;
//int main(){
//    int a , b , c;
//    cin>>a>>b>>c;
//    int m;
//    if(a > b)
//        m = a;
//    else 
//        m = b;
//    if(m < c)
//        m = c;
//    cout<<m<<endl;
//    return 0;
//}

//#include<iostream>
//using namespace std;
//int main(){
//    int a,b,c;
//    int m = 0;
//    cin>>a>>b>>c;
//    m =(a > b ? a : b);
//    if(m < c)
//        m = c;
//    cout<<m<<endl;
//    return 0;
//}

//
//#include<iostream>
//using namespace std;
//int main(){
//    long long x ,y ,z;
//    cin>>x>>y;
//    z=((y % x == 0) ? (x + y) :(y - x));
//    cout<<z<<endl;
//    return 0;
//}

³Ô³æ 
#include<iostream>
using namespace std;
int main(){
    int m , t ,s;
    int r;
    cin>>m>>t>>s;
    if(0 == t){
        cout<< 0 <<endl;
        return 0;
    }
    if(s % t == 0)
        r = (m - s/t < 0 ? 0:m -s/t);
    else
        r =(m - s/t - 1 <0 ? 0 : m - s/t - 1);
    cout<<r <<endl;
    return 0;
}


//3µÄ±¶Êý 
#include<stdio.h>
int main() {
	int i;
	for (i = 1; i <= 100;i++) {
		if (i % 3 == 0) {
			printf("%d\n", i);
		}
	}return 0;
}










































