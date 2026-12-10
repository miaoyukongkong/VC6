#include <iostream>
#include <string>
using namespace std;

//基类
class A
{
private:
	int i;
public:
	A()
	{
		i=100;
		cout<<"类A默认构造函数"<<endl;
	}
	//复制构造函数
	A(const A & s)
	{
		i=s.i;
		cout<<"类A复制构造函数"<<endl;
	}
	int getValue()
	{
		return i;
	}
	void setValue(int k)
	{
		i=k;
	}
};

class B:public A
{
private:
	float f;
public:
	B()
	{
		f=20.1f;
		cout<<"类B默认构造函数"<<endl;
	}
	B(const B &v):A(v),f(v.f)
	{
		cout<<"类B复制构造函数"<<endl;
	}
	float getValue()
	{
		return f;
	}
	int getValue1()
	{
		return A::getValue();
	}
};


int main()
{
	//程序5-17，派生类中的复制构造函数
	A a;
	B b;
	B bb(b);
	
	return 0;
}