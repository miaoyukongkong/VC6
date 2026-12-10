#include <iostream>
#include <string>
using namespace std;
//前向引用声明
class B;
class A
{
public:
	int aInt;
	//C++98 标准:在类定义里面写 = NULL（即 = 0）时，编译器会误以为你在声明一个纯虚函数（只有虚函数才能写 = 0）
	//从而触发 error C2252: 'bPoint' : pure specifier can only be specified for functions 报错
	//并导致 bPoint 成员定义失败
	//B *bPoint=NULL;
	B *bPoint;
	void SetValue(int v)
	{
		aInt=v;
	}
};

class B
{
public:
	A aCla;
	int bInt;
	void SetValue(int v)
	{
		bInt=v;
	}
};


int main()
{
	//程序5-21，循环依赖和前向引用声明
	A ca;
	B cb;
	ca.bPoint=&cb;
	cout<<"ca.bPoint="<<ca.bPoint<<endl;
	cout<<"cb Addr="<<&cb<<endl;
	cout<<"ca.aInt="<<ca.aInt<<endl;
	cout<<"cb.aCla.aInt="<<cb.aCla.aInt<<endl;
	cout<<"cb.bInt="<<cb.bInt<<endl;
	cout<<"-------"<<endl;
	ca.SetValue(10);
	cb.SetValue(20);
	cb.aCla=ca;
	cout<<"ca.bPoint="<<ca.bPoint<<endl;
	cout<<"ca.aInt="<<ca.aInt<<endl;
	cout<<"cb.aCla.aInt="<<cb.aCla.aInt<<endl;
	cout<<"cb.bInt="<<cb.bInt<<endl;
	
	return 0;
}