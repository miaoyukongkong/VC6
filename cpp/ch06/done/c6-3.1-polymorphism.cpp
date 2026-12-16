#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class A
{
public:
	int i;
	virtual void func()
	{
		cout<<"A()"<<endl;
	}
	virtual void func2()
	{
		cout<<"A1"<<endl;
	}
	virtual void func3()
	{
		cout<<"A3"<<endl;
	}
};

class B:public A
{
	int j;
	void func()
	{
		cout<<"B0"<<endl;
	}
	virtual void func3()
	{
		cout<<"B3"<<endl;
	}
};


int main()
{
	//Ï°Ìâ6-3.1£¬¶àÌ¬
	A *a;
	B b;
	a=&b;
	a->func();
	a->func3();
	
	return 0;
}