#include <iostream>
#include <string>
using namespace std;

class CBase
{
protected:
	int n;
public:
	CBase(int i):n(i){}
	void Print()
	{
		cout<<"CBase:n="<<n<<endl;
	}
};	
class CDerived:public CBase
{
public:
	int v;
	CDerived(int i):CBase(i),v(2*i){}
	void Func(){};
	void Print()
	{
		cout<<"CDerived:n="<<n<<endl;
		cout<<"CDerived:v="<<v<<endl;
	}
};

int main()
{
	//程序5-23，基类指针与派生类指针
	CDerived objDerived(3);
	CBase objBase(5);
	//使用基类指针指向派生类对象
	CBase *pBase=&objDerived;

	CDerived *pDerived;
	pDerived=&objDerived;
	cout<<"使用派生类指针调用函数"<<endl;
	//调用的是派生类中的函数
	pDerived->Print();
	//派生类指针赋值给基类指针，正确
	pBase=pDerived;
	cout<<"使用基类指针调用函数"<<endl;
	//调用的是基类中的函数
	pBase->Print();
	//错误，通过基类指针不能调用派生类函数
	//pBase->Func();
	//错误，基类指针不能直接赋值给派生类指针
	//pDerived=pBase;
	//需要通过强制类型转换，才能把基类指针赋值给派生类指针
	pDerived=(CDerived *)pBase;
	cout<<"使用派生类指针调用函数"<<endl;
	//调用派生类中的函数
	pDerived->Print();
	
	return 0;
}