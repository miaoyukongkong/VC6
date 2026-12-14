#include <iostream>
#include <string>
using namespace std;

class A
{
public:
	virtual void Print()
	{
		cout<<"A::Print"<<endl;
	}
};

class B:public A
{
public:
	virtual void Print()
	{
		cout<<"B::Print"<<endl;
	}
};

void PrintInfo(A &r)
{
	//多态
	r.Print();
}

int main()
{
	//程序6-3，基类引用实现多态
	A a;
	B b;
	PrintInfo(a);
	PrintInfo(b);

	return 0;
}