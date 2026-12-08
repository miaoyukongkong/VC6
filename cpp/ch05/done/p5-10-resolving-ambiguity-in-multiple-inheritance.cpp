#include <iostream>
#include <string>
using namespace std;

//基类
class CB1
{
public:
	//重名
	int a;
	CB1(int x)
	{
		a=x;
	}
	//重名
	void showa()
	{
		cout<<"Class CB1==>a="<<a<<endl;
	}
};
class CB2
{
public:
	//重名
	int a;
	CB2(int x)
	{
		a=x;
	}
	//重名
	void showa()
	{
		cout<<"Class CB2==>a="<<a<<endl;
	}
};
//多重继承，两个基类
class CD: public CB1,public CB2
{
public:
	//与两个基类的成员变量a重名
	int a;
	CD(int x,int y,int z):CB1(x),CB2(y)
	{
		a=z;
	}
	//与两个基类成员函数重名
	void showa()
	{
		cout<<"Class CD==>a="<<a<<endl;
	}
	void print3a()
	{
		cout<<"a="<<a<<endl;
		cout<<"CB1::a="<<CB1::a<<endl;
		cout<<"CB2::a="<<CB2::a<<endl;
	}
};


int main()
{
	//程序5-10，多重继承访问重名成员
	CB1 CB1obj(11);
	CB1obj.showa();
	CD CDobj(101,202,909);
	CDobj.showa();
	CDobj.CB1::showa();
	cout<<"CDobj.a="<<CDobj.a<<endl;
	cout<<"CDobj.CB2::a="<<CDobj.CB2::a<<endl;

	return 0;
}