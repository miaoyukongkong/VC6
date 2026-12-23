#include <iostream>
#include <string>
using namespace std;

template<class T>
void bubbleSort(T a[],int n)
{
	int i,j;
	T temp;
	//优化标记：记录本趟排序是否发生过狡猾
	bool exchanged;
	for(i=0;i<n-1;i++)
	{
		exchanged=false;
		//每趟将未排序部分的最大值沉到末尾
		for(j=0;j<n-1-i;j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
				exchanged=true;
			}
		}
		//如果某一趟没有发生任何交换，说明数组已经有序，提前结束
		if(!exchanged)
			break;
	}
}

//辅助输出数组的函数模板
template<class T>
void printArray(T a[],int n)
{
	for(int i=0;i<n;i++)
		cout<<a[i]<<" ";
	cout<<endl;
}

int main()
{
	//习题9-5.2，函数模板之冒泡排序
	//1.测试整型数组
	int intArr[]={43,23,56,12,6,90};
	int n1=sizeof(intArr)/sizeof(intArr[0]);
	bubbleSort(intArr ,n1);
	printArray(intArr,n1);

	//2.测试浮点型数组
	double doubleArr[]={2.13,1.33,-3.14,0.4433,90.01};
	int n2=sizeof(doubleArr)/sizeof(doubleArr[0]);
	bubbleSort(doubleArr,n2);
	printArray(doubleArr,n2);

	//3.测试字符数组
	char charArr[]={'c','/','D','9','*'};
	int n3=sizeof(charArr)/sizeof(charArr[0]);
	bubbleSort(charArr,n3);
	printArray(charArr,n3);
	
	return 0;
}