#include <iostream>
#include <string>
using namespace std;

//两个类型参数的模板
template<class T1,class T2>
T1 Max(T1 a,T2 b)
{
	cout<<"Template Max 2"<<endl;
	return 0;
}

//一个类型参数的模板
template<class T>
T Max(T a, T b)
{
	cout<<"Template Max 1"<<endl;
	return 0;
}

//普通函数
double Max(double a,double b)
{
	cout<<"Function Max"<<endl;
	return 0;
}

int main()
{
	//程序9-5，函数调用匹配顺序
	//本地VC++报错
	//网页https://www.onlinegdb.com/online_c++_compiler编译通过
	int i=4,j=5;
	Max(1.2,3.4);
	Max(i,j);
	Max(1.2,3);

	return 0;
}