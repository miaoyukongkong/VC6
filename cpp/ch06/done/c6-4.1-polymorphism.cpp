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
		cout<<"A0"<<endl;
	}
	virtual void func2()
	{
		cout<<"A1"<<endl;
	}
};

class B:public A
{
public:
	int j;
	void func()
	{
		cout<<"B0"<<endl;
	}
};

int main()
{
	//Ï°Ìâ6-4.1£¬¶àÌ¬
	A *a;
	B b;
	a=&b;
	a->func();
	a->func2();
	
	return 0;
}