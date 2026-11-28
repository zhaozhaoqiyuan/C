//练习1 
//#include<cstdio>
//#include<string.h>
//#include<windows.h>
//int main(){
//	char arr1[] = "welcome to bite!!!";
//	char arr2[] = "##################";
//	size_t left = 0;
//	size_t right = strlen(arr1) - 1;
//	printf("%s\n",arr2);
//	while(left <= right)
//	{
//		Sleep(1000);//单位是毫秒
//		arr2[left] = arr1[left];
//		arr2[right] = arr1[right];
//		left++;
//		right--;
//		printf("%s\n",arr2);
//	 } 
//	 return 0;
//}


//找数字
//#include<cstdio>
//int main(){
//	int arr[] = { 1, 2, 3, 4, 5,6 , 7, 8 ,9 ,10};
//	int n = 0;
//	scanf("%d",&n);
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int fiag = 0;
//	for(int i = 0; i < sz ;i++)
//	{
//		if( n == arr[i])
//		{
//			printf("找到了，下标是:%d",i);
//			fiag = 1;
//			break;
//		}
//	}
//	if(fiag == 0)
//	{
//		printf("找不到\n");
//	}
//	return 0;
//} 

//二分法查找 ，有序才行 
//#include<cstdio>
//int main(){
//	int arr[] = { 1, 2, 3, 4, 5,6 , 7, 8 ,9 ,10};
//	int n = 0;
//	scanf("%d",&n);
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int left = 0;
//	int right = sz - 1;
//	int flag = 0 ;
//	while(left <= right)
//	{
//		int mid = (left + right) / 2;
//	    if(arr[mid] > n)
//		right = mid - 1;
//		else if(arr[mid] < n)
//		left = mid + 1;
//		 else
//		 {
//		 	printf("找到了，下标是：%d",mid);
//		 	flag = 1;
//		 	break;
//		 }
//	 } 
//	 if(flag == 0)
//	 {
//	 	printf("很遗憾，没找到\n");
//	 }
//	 return 0;
//}


//二维数组输出输入 
//#include<cstdio>
//int main(){
//	int arr[3][5] = {0};
//	for(int i = 0;i < 3 ;i++)
//	{
//		for(int j = 0;j < 5;j++)
//		{
//			scanf("%d",&arr[i][j]);
//		}
//	}
//	for(int i = 0;i < 3 ;i++)
//	{
//		for(int j = 0;j < 5;j++)
//		{
//			printf("%d",arr[i][j]);
//		}
//		printf("\n");
//	}
//	return 0;
//} 



//二维数组的储存
//#include<cstdio>
//int main(){
//	int arr[3][5] = {0};
//	for(int i = 0;i < 3;i++)
//	{
//		for(int j = 0;j < 5;j++)
//		{
//			printf("&arr[%d][%d] = %p\n",i,j,&arr[i][j]);
//		}
//	}
//	return 0;
//}

//点名程序
#include<cstdio>
#include <stdlib.h>
#include <time.h>

int main()
{
	//char name1[10] = "张三";
	//char name2[10] = "李四";

	char name[20][10] = 
    { 
        "张三", "李四", "王五", "赵六", "小明",
        "小红", "小刚", "小丽", "小华", "小强",
        "张伟", "李芳", "王磊", "赵敏", "陈晨",
        "刘洋", "孙丽", "周涛", "吴杰", "郑爽"
    };

    int row1 = 0;
    int row2 = 0;

    srand((unsigned int)time(NULL));

    do
    {
        row1 = rand() % 20;
        row2 = rand() % 20;
    } while (row1 ==row2);

    printf("随机点名结果:\n");

    printf("第1名同学:%s\n", name[row1]);
    printf("第2名同学:%s\n", name[row2]);


	return 0;
}





















































