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

//类模板继承类模板
template<class T1,class T2>
class TDerived:public TBase<T1>
{
private:
	T2 data2;
public:
	void print()
	{
		TBase<T1>::print();
		cout<<"TDerived::"<<data2<<endl;
	}
};

int main()
{
	//程序9-13，类模板继承类模板
	TDerived<int,int> d1;
	d1.print();
	TDerived<string,string> d2;
	d2.print();
	
	return 0;
}