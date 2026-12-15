#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class A
{
private:
	int a;
public:
	//纯虚函数
	virtual void print()=0;
	void func1()
	{
		cout<<"func1"<<endl;
	}
};

class B:public A
{
public:
	void print()
	{
		cout<<"B_print"<<endl;
	}
	void func1()
	{
		cout<<"B_func1"<<endl;
	}
};


int main()
{
	//程序6-10，抽象类示例
	//错误，抽象类不能实例化
	//A a;
	//错误，不能创建类A的实例
	//A *p=new A;
	//错误，不能声明抽象类的数组
	//A b[2];
	//正确，可以声明抽象类的指针
	A *pa;
	A *pb=new B;
	pb->print();
	B b;
	A *pc=&b;
	pc->func1();
	
	return 0;
}