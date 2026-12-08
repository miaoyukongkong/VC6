#include <iostream>
#include <string>
using namespace std;

//基类
class BaseClass1
{
public:
	int v1,v2;
	BaseClass1();
	BaseClass1(int,int);
	~BaseClass1();
};
BaseClass1::BaseClass1()
{
	cout<<"BaseClass1无参构造函数"<<endl;
}
BaseClass1::BaseClass1(int m,int n):v1(m),v2(n)
{
	cout<<"BaseClass1带2个参数构造函数"<<endl;
}
BaseClass1::~BaseClass1()
{
	cout<<"BaseClass1析构函数"<<endl;
}

//基类
class BaseClass2
{
public:
	int v1,v4;
	BaseClass2();
	BaseClass2(int,int);
	~BaseClass2();
};
BaseClass2::BaseClass2()
{
	cout<<"BaseClass2无参构造函数"<<endl;
}
BaseClass2::BaseClass2(int m,int n):v1(m),v4(n)
{
	cout<<"BaseClass2带2个参数构造函数"<<endl;
}
BaseClass2::~BaseClass2()
{
	cout<<"BaseClass2析构函数"<<endl;
}

//多重继承，两个基类
class DerivedClass: public BaseClass1,public BaseClass2
{
public:
	int v3;
	DerivedClass();
	DerivedClass(int);
	DerivedClass(int,int,int,int);
	~DerivedClass();
};
DerivedClass::DerivedClass()
{
	cout<<"DerivedClass无参构造函数"<<endl;
}
DerivedClass::DerivedClass(int k):v3(k)
{
	cout<<"DerivedClass带1个参数构造函数"<<endl;
}
DerivedClass::DerivedClass(int m,int n,int k,int t):BaseClass1(m,n),BaseClass2(m,t),v3(k)
{
	cout<<"DerivedClass带4个参数构造函数"<<endl;
}
DerivedClass::~DerivedClass()
{
	cout<<"DerivedClass析构函数"<<endl;
}

int main()
{
	//程序5-11，多重继承
	cout<<"带参数对象的创建"<<endl;
	DerivedClass derivedCla1(1000,2000,3000,4000);
	cout<<"v1="<<derivedCla1.BaseClass1::v1<<endl;
	cout<<"v2="<<derivedCla1.v2<<endl;
	cout<<"v1="<<derivedCla1.BaseClass2::v1<<endl;
	cout<<"v4="<<derivedCla1.v4<<endl;
	cout<<"v2="<<derivedCla1.v3<<endl;

	return 0;
}