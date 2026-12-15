#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class A
{
public:
	int a;
	void showa()
	{
		cout<<"a="<<a<<endl;
	}
};

//虚继承
class B:virtual public A
{
public:
	int b;
};

//虚继承
class C:virtual public A
{
public:
	int c;
};

//虚继承，类D的对象只包含类A的1个实例
class D:public B,public C
{
public:
	int d;
};

int main()
{
	//程序6-11，虚基类
	D Dobj;
	//若不是虚继承，此行会出错，因为D::a具有二义性
	Dobj.a=11;
	Dobj.b=22;
	//若不是虚继承，此行会出错，因为D::showa()具有二义性
	Dobj.showa();
	cout<<"Dobj.b="<<Dobj.b<<endl;
	
	return 0;
}