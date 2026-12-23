#include <iostream>
#include <string>
using namespace std;

template<class T>
T max(T a,T b)
{
	return (a>b)? a : b;
}

int main()
{
	//习题9-5.1，函数模板之最大值
	cout<<max(1,2)<<endl;
	cout<<max(3.2,1.1)<<endl;
	cout<<max('c','R')<<endl;
	
	return 0;
}