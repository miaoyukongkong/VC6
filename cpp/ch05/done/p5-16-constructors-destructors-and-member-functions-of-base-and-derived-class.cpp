#include <iostream>
#include <string>
using namespace std;

//基类
class Base
{
private:
	int Y;
public:
	Base(int y=0)
	{
		Y=y;
		cout<<"Base("<<y<<")"<<endl;
	}
	~Base()
	{
		cout<<"~Base()"<<endl;
	}
	void print()
	{
		cout<<Y<<" ";
	}
};

class Derived:public Base
{
private:
	int Z;
public:
	Derived(int y,int z):Base(y)
	{
		Z=z;
		cout<<"Derived("<<y<<","<<z<<")"<<endl;
	}
	~Derived()
	{
		cout<<"~Derived()"<<endl;
	}
	void print()
	{
		Base::print();
		cout<<Z<<endl;
	}
};


int main()
{
	//程序5-16，基类和派生类的构造函数、析构函数和成员函数
	Derived d(10,20);
	d.print();
	
	return 0;
}