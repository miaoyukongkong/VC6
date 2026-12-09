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
};

class B:public A
{
	int bn;
public:
	B(int n):A(2*n)
	{
		bn=n;
	}
};


int main()
{
	//程序5-13，类型兼容规则的使用
	A a(10);
	B b(20);
	a=b;

	return 0;
}