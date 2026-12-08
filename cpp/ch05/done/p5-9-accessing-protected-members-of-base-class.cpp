#include <iostream>
#include <string>
using namespace std;

//基类
class BaseClass
{
protected:
	int v1,v2;
public:
	void SetValue(int m,int n)
	{
		v1=m;
		v2=n;
	}
	void PrintValue();
};
void BaseClass::PrintValue()
{
	cout<<"v1="<<v1<<"\tv2="<<v2;
}

class DerivedClass:public BaseClass
{
	int v3;
public:
	void SetValue(int m,int n,int k)
	{
		BaseClass::SetValue(m,n);
		v3=k;
	}
	void SetValue(int m,int n)
	{
		v1=m;
		v2=n;
	}
	void PrintValue();
};
void DerivedClass::PrintValue()
{
	cout<<endl;
	BaseClass::PrintValue();
	cout<<"\tv3="<<v3<<endl;
}


int main()
{
	//程序5-9，基类中保护成员的访问
	BaseClass baseCla;
	DerivedClass derivedCla;
	cout<<"初始时的随机值："<<endl;
	baseCla.PrintValue();
	derivedCla.PrintValue();
	cout<<"从派生类修改从基类继承的值后"<<endl;
	derivedCla.SetValue(10,20);
	baseCla.PrintValue();
	derivedCla.PrintValue();
	cout<<"从派生类修改从基类继承的值及本类的值："<<endl;
	derivedCla.SetValue(100,200,300);
	baseCla.PrintValue();
	derivedCla.PrintValue();

	return 0;
}