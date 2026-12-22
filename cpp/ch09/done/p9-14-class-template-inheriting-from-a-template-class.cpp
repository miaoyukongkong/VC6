#include <iostream>
#include <string>
using namespace std;

//基类，类模板
template<class T>
class TBase
{
private:
	T data1;
public:
	void print()
	{
		cout<<"TBase::"<<data1<<endl;
	}
};

//类模板继承模板类
template<class T2>
class TDerived:public TBase<int>
{
private:
	T2 data2;
public:
	void print()
	{
		TBase<int>::print();
		cout<<"TDerived::"<<data2<<endl;
	}
};

int main()
{
	//程序9-14，类模板继承模板类
	TDerived<int> d1;
	d1.print();
	TDerived<string> d2;
	d2.print();
	
	return 0;
}