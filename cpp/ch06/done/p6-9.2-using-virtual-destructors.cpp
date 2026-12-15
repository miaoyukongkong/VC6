#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class ABase
{
public:
	ABase()
	{
		cout<<"ABase构造函数"<<endl;
	}
	virtual ~ABase()
	{
		cout<<"ABase析构函数"<<endl;
	}
};

class Derived:public ABase
{
public:
	int w,h;
	Derived()
	{
		cout<<"Derived构造函数"<<endl;
		w=4;
		h=7;
	}
	~Derived()
	{
		cout<<"Derived析构函数"<<endl;
	}
};


int main()
{
	//程序6-9.2，使用虚析构函数
	ABase *p=new Derived();
	delete p;
	
	return 0;
}