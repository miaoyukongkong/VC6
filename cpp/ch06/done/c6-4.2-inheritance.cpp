#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Base
{
public:
	virtual void fun()
	{
		cout<<"Base::fun()"<<endl;
	}
};

class Derived:public Base
{
public:
	virtual void fun()
	{
		cout<<"Derived::fun()"<<endl;
	}
};

void FunTest()
{
	Base b;
	Derived d;
	b.fun();
	d.fun();
}

int main()
{
	//Ï°Ìâ6-4.2£¬¼Ì³Ð
	FunTest();
		
	return 0;
}