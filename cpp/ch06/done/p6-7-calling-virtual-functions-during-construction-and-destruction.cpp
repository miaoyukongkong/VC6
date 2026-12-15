#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class A
{
public:
	virtual void hello()
	{
		cout<<"A::hello"<<endl;
	}
	virtual void bye()
	{
		cout<<"A::bye"<<endl;
	}
};

class B:public A
{
public:
	virtual void hello()
	{
		cout<<"B::hello"<<endl;
	}
	B()
	{
		//在构造函数中调用虚函数
		hello();
	}
	~B()
	{
		//在析构函数中调用虚函数
		bye();
	}
};

class C:public B
{
public:
	virtual void hello()
	{
		cout<<"C::hello"<<endl;
	}
};

int main()
{
	//程序6-7，在构造函数和析构函数中调用虚函数
	C obj;
	
	return 0;
}