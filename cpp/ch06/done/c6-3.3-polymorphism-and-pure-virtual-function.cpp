#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Base
{
public:
	virtual void display()=0;
};

class Derived1:public Base
{
public:
	void display()
	{
		cout<<"Derived1 called!"<<endl;
	}
};

class Derived2:public Base
{
public:
	void display()
	{
		cout<<"Derived2 called!"<<endl;
	}
};

void fun(Base *p)
{
	p->display();
}

int main()
{
	//Ï°Ìâ6-3.3£¬¶àÌ¬+´¿Ðéº¯Êý
	Derived1 b1;
	Derived2 b2;
	Base *p=&b1;
	fun(p);
	p=&b2;
	fun(p);
	
	return 0;
}