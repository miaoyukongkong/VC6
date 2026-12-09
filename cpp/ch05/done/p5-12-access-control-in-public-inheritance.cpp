#include <iostream>
#include <string>
using namespace std;

//基类
class Base
{
public:
	int vBPub;
protected:
	int vBPro;
private:
	int vBPri;
public:
	Base()
	{
		vBPub=10;
		vBPro=20;
		vBPri=30;
	}
	void SetPriValue(int k)
	{
		vBPri=k;
	}
	void SetProValue(int m,int n)
	{
		vBPro=m;
		vBPri=n;
	}
	int GetPriValue()
	{
		return vBPri;
	}
	int GetProValue()
	{
		return vBPro;
	}
};

class Derived:public Base
{
public:
	int vDPub,vBPub;
protected:
	int vDPro;
private:
	int vDPri;
public:
	Derived()
	{
		vDPub=100;
		vDPro=200;
		vDPri=300;
		vBPub=15;
	}
	void SetPriValue(int k)
	{
		vDPri=k;
	}
	void SetProValue(int m,int n)
	{
		vDPro=m;
		vDPri=n;
		Base::vBPro=2*m;
		//不可以直接访问从基类继承的私有成员变量
		//Base::vBPri=2*n;
	}
	int GetPriValue()
	{
		return vDPri;
	}
	int GetProValue()
	{
		return vDPro;
	}
	void PrintValue()
	{
		cout<<"在派生类中访问基类"<<endl;
		cout<<"基类公有变量："<<vBPub<<endl;
		cout<<"基类保护变量："<<vBPro<<endl;
		//不能直接访问基类的私有变量
		//cout<<Base::vBPri<<endl;
		cout<<"基类私有变量："<<Base::GetPriValue()<<endl;
		cout<<"在派生类中访问派生类"<<endl;
		cout<<"派生类公有变量："<<vDPub<<endl;
		cout<<"派生类保护变量："<<vDPro<<endl;
		cout<<"派生类私有变量："<<vDPri<<endl;
		cout<<"从基类继承的公有变量："<<Base::vBPub<<endl;
		cout<<"从基类继承的保护变量："<<Base::vBPro<<endl;
		//不可以直接访问
		//cout<<"从基类继承的私有变量："<<Base::vBPri<<endl;
	}
};


int main()
{
	//程序5-12，公有继承访问控制
	Base bObj;
	Derived dObj;
	cout<<"在主函数中访问基类"<<endl;
	cout<<"公有成员："<<bObj.vBPub<<endl;
	//不能直接访问保护成员变量
	//cout<<"保护成员："<<bObj.vBPro<<endl;
	cout<<"保护成员："<<bObj.GetProValue()<<endl;
	cout<<"私有成员："<<bObj.GetPriValue()<<endl;
	cout<<"在主函数中访问派生类"<<endl;
	cout<<"公有成员："<<dObj.vDPub<<endl;
	//不能直接访问保护成员变量
	//cout<<"保护成员："<<dObj.vBPro<<endl;
	cout<<"      保护成员："<<dObj.GetProValue()<<endl;
	cout<<"基类  保护成员："<<dObj.Base::GetProValue()<<endl;
	cout<<"私有成员："<<dObj.GetPriValue()<<endl;
	cout<<"dObj.vBPub="<<dObj.vBPub<<endl;
	cout<<"dObj.Base::vBPub="<<dObj.Base::vBPub<<endl;
	dObj.PrintValue();

	return 0;
}