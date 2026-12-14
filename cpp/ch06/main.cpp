#include <iostream>
#include <string>
using namespace std;

class A
{
public:
	int i;
	virtual void func(){}
	virtual void func2(){}
};

class B:public A
{
public:
	int j;
	void func(){}
};


int main()
{
	//程序6-4，多态机制下对象存储空间的大小
	cout<<sizeof(A)<<","<<sizeof(B)<<endl;

	return 0;
}