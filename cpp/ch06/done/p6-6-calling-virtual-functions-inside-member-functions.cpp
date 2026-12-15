#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class CBase
{
public:
	void func1()
	{
		cout<<"CBase::func1()"<<endl;
		//在成员函数中调用虚函数
		func2();
		func3();
	}
	virtual void func2()
	{
		cout<<"CBase::func2()"<<endl;
	}
	void func3()
	{
		cout<<"CBase::func3()"<<endl;
	}
};

class CDerived:public CBase
{
public:
	virtual void func2()
	{
		cout<<"CDerived::func2()"<<endl;
	}
	void func3()
	{
		cout<<"CDerived::func3()"<<endl;
	}
};

int main()
{
	//程序6-6，在成员函数中调用虚函数
	CBase b;
	CDerived d;
	b.func1();
	cout<<"------"<<endl;
	d.func1();
	
	return 0;
}