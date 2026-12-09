#include <iostream>
#include <string>
using namespace std;

//基类
class A
{
	int an;
public:
	A(){}
	A(int n)
	{
		an=n;
	}
	void print()
	{
		cout<<"A的对象：";
		cout<<"an:"<<an;
	}
	void print(int k)
	{
		cout<<"an:"<<an;
	}
};

class B:public A
{
	int bn;
public:
	B(int n):A(2*n)
	{
		bn=n;
	}
	void print()
	{
		cout<<"\nB的对象：";
		A::print(1);
		cout<<",bn="<<bn<<endl;
	}
};


int main()
{
	//程序5-14，类型兼容规则的验证
	A a(10);
	B b(20);
	a.print();
	b.print();
	a=b;
	a.print();
	b.print();

	return 0;
}