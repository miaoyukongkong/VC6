#include <iostream>
#include <string>
using namespace std;

//基类，普通类
class TBase
{
private:
	int k;
public:
	void print()
	{
		cout<<"TBase::"<<k<<endl;
	}
};

//类模板继承普通类
template<class T>
class TDerived:public TBase
{
private:
	T data;
public:
	void setData(T x)
	{
		data=x;
	}
	void print()
	{
		TBase::print();
		cout<<"TDerived::"<<data<<endl;
	}
};

int main()
{
	//程序9-12，类模板继承普通类
	TDerived<string> d;
	d.setData("2019");
	d.print();
	
	return 0;
}