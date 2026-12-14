#include <iostream>
#include <string>
using namespace std;

class A
{
public:
	string name;
	void put_name(string s)
	{
		name=s;
	}
	virtual void print_name() const
	{
		cout<<"A::"<<name<<"\n";
	}	
};

class B:public A
{
public:
	string phone_num;
	void put_name(string s)
	{
		put_name(s);
	}
	virtual void print_name() const
	{
		cout<<"B::"<<name<<","<<A::name<<"\n";
	}
	void put_phone(string num)
	{
		phone_num=num;
	}
	void print_phone() const
	{
		cout<<phone_num<<"\n";
	}
};


int main()
{
	//程序6-2，通过基类指针访问基类对象及派生类对象
	A *A_p;
	A A_obj;
	B B_obj;
	A_p=&A_obj;
	A_p->put_name("多态示例_名字");
	cout<<"A_p->pring_name()的输出内容：\t";
	A_p->print_name();
	cout<<"A_obj.print_name()的输出内容：\t";
	A_obj.print_name();

	A_p=&B_obj;
	//多态
	A_p->put_name("另一个名字");
	cout<<"A_p->print_name()的输出内容：\t";
	//多态
	A_p->print_name();
	cout<<"B_obj.print_name()的输出内容：\t";
	B_obj.print_name();

	B_obj.put_phone("电话号码999");
	cout<<"((B *)A_p)->print_phone()的输出内容：\t";
	//强制类型转换
	((B *)A_p)->print_phone();
	//错误，必须进行转换
	//A_p->print_phone();
	cout<<"B_obj.print_phone()的输出内容：\t";
	B_obj.print_phone();

	return 0;
}