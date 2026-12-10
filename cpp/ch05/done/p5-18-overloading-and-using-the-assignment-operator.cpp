#include <iostream>
#include <string>
using namespace std;

//基类
class CBase
{
public:
	CBase(){}
	CBase(CBase &c)
	{
		cout<<"CBase::复制构造函数"<<endl;
	}
	CBase & operator=(const CBase &b)
	{
		cout<<"CBase::operator="<<endl;
		return *this;
	}
};

class CDerived:public CBase
{
public:
	CDerived()
	{
		cout<<"CDerived::复制构造函数"<<endl;
	}
};


int main()
{
	//程序5-18，赋值运算符的重载及使用
	CDerived d1,d2;
	CDerived d3(d1);
	d3=d2;
	
	return 0;
}