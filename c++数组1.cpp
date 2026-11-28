//查找特定值 
//#include<iostream>
//using namespace std;
//int main(){
//    const int  N = 10010;
//    int arr[N];
//    int n;
//    int x;
//    cin>>n;
//    for(int i = 0;i < n;i++)
//    {
//        cin>>arr[i];
//    }
//    cin>>x;
//    int i = 0;
//    for(i = 0;i < n;i++)
//    {
//        if(arr[i] == x)
//        {
//            cout<< i <<endl;
//            break;
//        }
//    }
//    if(i == n)
//    {
//        cout<< -1 <<endl;
//    }
//    return 0;
//}

//一个数组逆序重放 

//数组逆序重存放 
//#include<iostream>
//using namespace std;
//int main(){
//    int n;
//    cin>>n;
//    const int N = 108;
//    int arr[N];
//    for(int i = 0;i < n;i++)
//    {
//        cin>>arr[i];
//    }
//    for(int i = n - 1;i >=0;i--){
//        cout<<arr[i]<<" ";
//    }
//    cout<<endl;
//    return 0;
//}


//#include<iostream>
//using namespace std;
//int main(){
//	const int N = 108;
//	int arr[N];
//	int n;
//	cin>>n;
//	for(int i = 0;i < n;i++)
//	{
//		cin>>arr[i];
//	}
//	int left = 0;
//	int right = n -1;
//	
//	while(left < right)
//	{
//		int s = arr[left];
//		arr[left] = arr[right];
//		arr[right] = s;
//		left++;
//		right--;
//	}
//	for(int i = 0;i < n;i++)
//	{
//		cout<< arr[i] <<" ";
//	}
//	cout<<endl;
//	return 0;
//}


//向量点积计算 

//#include<iostream>
//using namespace std;
//int main(){
//    int n;
//    int s = 0;
//    cin>>n;
//    const int N =1000;
//    int a[N];
//    int b[N];
//    for(int i = 0;i < n;i++)
//    {
//        cin>>a[i];
//    }
//    for(int i = 0;i < n;i++)
//    {
//        cin>>b[i];
//    }
//    for(int i = 0;i < n;i++)
//    {
//        s += a[i] * b[i];
//    }
//    cout<<s <<endl;
//    return 0;
//}



//病例 
//#include<iostream>
//using namespace std;
//int main(){
//	int n;
//	cin>>n;
//	int n1 = 0, n2 = 0 , n3 = 0, n4 = 0; 
//	const int N = 110;
//	int a[N];
//	for(int i = 0; i < n;i++)
//	{
//		cin>>a[i];
//	}
//	for(int i = 0; i < n;i++)
//	{
//		if(a[i] >= 0  && a[i] <= 18)
//		n1++;
//		else if(a[i] >= 19 && a[i] <= 35)
//		n2++;
//		else if(a[i] >= 36 && a[i] <= 60)
//		n3++;
//		else 
//		n4++;
//	}
//	printf("%.2f%%\n",n1 * 1.0 / n * 100);
//	printf("%.2f%%\n",n2 * 1.0 / n * 100);
//	printf("%.2f%%\n",n3 * 1.0 / n * 100);
//	printf("%.2f%%\n",n4 * 1.0 / n * 100);
//	return 0;
//}

































































