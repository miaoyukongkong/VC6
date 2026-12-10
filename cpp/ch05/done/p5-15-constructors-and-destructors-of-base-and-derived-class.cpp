#include <iostream>
#include <string>
using namespace std;

//基类
class BaseClass
{
protected:
	int v1,v2;
public:
	BaseClass()
	{
		cout<<"BaseClass 无参构造函数"<<endl;
	}
	BaseClass(int m,int n)
	{
		v1=m;
		v2=n;
		cout<<"BaseClass 2个参数构造函数"<<endl;
	}
	~BaseClass()
	{
		cout<<"BaseClass 析构函数"<<endl;
	}
};

class DerivedClass:public BaseClass
{
	int v3;
public:
	DerivedClass()
	{
		cout<<"    DerivedClass 无参构造函数"<<endl;
	}
	DerivedClass(int k):v3(k)
	{
		cout<<"    DerivedClass 带1个参数构造函数"<<endl;
	}
	DerivedClass(int m,int n,int k):BaseClass(m,n),v3(k)
	{
		cout<<"    DerivedClass 带3个参数构造函数"<<endl;
	}
	~DerivedClass()
	{
		cout<<"    DerivedClass 析构函数"<<endl;
	}
};


int main()
{
	//程序5-15，基类和派生类的构造函数与析构函数
	cout<<"无参对象的创建"<<endl;
	BaseClass baseCla;
	DerivedClass derivedCla;
	cout<<"带参数对象的创建"<<endl;
	BaseClass baseCla1(10,20);
	DerivedClass derivedCla1(30);
	
	return 0;
}