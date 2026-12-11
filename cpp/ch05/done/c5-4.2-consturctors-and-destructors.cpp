#include <iostream>
#include <string>
using namespace std;

class Base
{
private:
	int radius,width;
public:
	Base()
	{
		cout<<"Base默认构造函数"<<endl;
	}
	Base(int r,int w):radius(r),width(w)
	{
		cout<<"Base带2个参数的构造函数"<<endl;
	}
	~Base()
	{
		cout<<"Base析构函数"<<endl;
	}
};
class D_Base
{
private:
	int price;
	Base ty;
public:
	D_Base()
	{
		cout<<"D_Base默认构造函数"<<endl;
	}
	D_Base(int p,int tr,int w):price(p),ty(tr,w)
	{
		cout<<"D_Base带3个参数的构造函数"<<endl;
	}
	~D_Base()
	{
		cout<<"D_Base析构函数"<<endl;
	}
};


int main()
{
	//程序5-4.2，构造函数和析构函数
	//创建无名临时对象，生命周期在分号处结束，直接走完构造+析构
	D_Base();
	D_Base db(1,2,3);
	
	return 0;
}