#include <iostream>
#include <string>
using namespace std;

class BaseClass1
{
protected:
	int v1,v2;
public:
	BaseClass1()
	{
		cout<<"BaseClass1无参构造函数"<<endl;
	}
	BaseClass1(int m,int n):v1(m),v2(n)
	{
		cout<<"BaseClass1带2个参数构造函数"<<endl;
	}
	~BaseClass1()
	{
		cout<<"BaseClass1析构函数"<<endl;
	}
};

class BaseClass2:public BaseClass1
{
protected:
	int v3;
public:
	BaseClass2()
	{
		cout<<"BaseClass2无参构造函数"<<endl;
	}
	BaseClass2(int m):v3(m)
	{
		cout<<"BaseClass2带1个参数构造函数"<<endl;
	}
	BaseClass2(int m,int n,int k):BaseClass1(m,n),v3(k)
	{
		cout<<"BaseClass2带3个参数构造函数"<<endl;
	}
	~BaseClass2()
	{
		cout<<"BaseClass2析构函数"<<endl;
	}
};

class DerivedClass:public BaseClass2
{
public:
	int v4;
public:
	DerivedClass()
	{
		cout<<"DerivedClass无参构造函数"<<endl;
	}
	DerivedClass(int m):v4(m)
	{
		cout<<"DerivedClass带1个参数构造函数"<<endl;
	}
	DerivedClass(int m,int n,int k,int t):BaseClass2(m,n,k),v4(t)
	{
		cout<<"DerivedClass带4个参数构造函数"<<endl;
	}
	~DerivedClass()
	{
		cout<<"DerivedClass析构函数"<<endl;
	}
};

int main()
{
	//程序5-22，多级派生时构造函数的调用
	cout<<"无参对象的创建"<<endl;
	DerivedClass derivedCla;
	cout<<"带参对象的创建"<<endl;
	DerivedClass derivedCla1(1000,2000,3000,4000);
	
	return 0;
}