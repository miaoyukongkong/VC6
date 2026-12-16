#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Bas
{
public:
	~Bas()
	{
		cout<<"Bas析构函数"<<endl;
	}
	virtual void f()=0;
};

class Dev:public Bas
{
public:
	~Dev()
	{
		cout<<"Dev析构函数"<<endl;
	}
	virtual void f()
	{
		cout<<"Dev::f"<<endl;
	}
};


int main()
{
	//习题6-3.2，纯虚函数
	Bas *a;
	Dev p;
	a=&p;
	a->f();
	
	return 0;
}