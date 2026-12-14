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

class D:public A
{
public:
	virtual void Print()
	{
		cout<<"D::Print"<<endl;
	}
};

class E:public B
{
public:
	virtual void Print()
	{
		cout<<"E::Print"<<endl;
	}
};

int main()
{
	//程序6-1，通过基类指针实现多态
	A a;B b;
	D d;E e;
	A *pa=&a;
	B *pb=&b;
	//多态
	pa->Print();
	pa=pb;
	//多态
	pa->Print();
	pa=&d;
	//多态
	pa->Print();
	pa=&e;
	//多态
	pa->Print();

	return 0;
}