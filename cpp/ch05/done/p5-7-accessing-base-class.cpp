#include <iostream>
#include <string>
using namespace std;

//基类
class employee
{
private:
	short age;
	float salary;
protected:
	string name;
public:
	employee(short ag,float sa,string na)
	{
		age=ag;
		salary=sa;
		name=na;
	}
	void print()
	{
		cout<<"\n"<<name<<":\t";
		cout<<age<<":\t";
		cout<<salary;
	}
	~employee(){}
};

class manager: public employee
{
	int level;
public:
	//对基类进行初始化
	manager(short ag,float sa,string na,int lev):employee(ag,sa,na)
	{
		level=lev;
	}
	void print()
	{
		employee::print();
		cout<<"\tlevel:"<<level;
	}
};

class engineer: public employee
{
	char speciality,adegree;
public:
	engineer(short ag,float sa,string na,char spe,char ade):employee(ag,sa,na)
	{
		speciality=spe;
		adegree=ade;
	}
	void print()
	{
		employee::print();
		cout<<"\tspeciality:"<<speciality;
		cout<<"\tadegree:"<<adegree;
	}
};

enum ptitle {PS,GM,VPS,VGM};

class director: public manager
{
	ptitle post;
public:
	director(short ag,float sa,string na,int le,ptitle po):manager(ag,sa,na,le)
	{
		post=po;
	}
	void print()
	{
		manager::print();
		cout<<"\tpost:"<<post<<endl;
	}
};


int main()
{
	//程序5-7，类之间的访问
	employee emp1(23,610.5,"wang"),emp2(27,824.75,"li");
	manager man1(32,812.45,"zhang",11),man2(34,1200.5,"chen",7);
	engineer eng(26,1420.10,"sun",'E','M');
	director dir(348,1800.2,"liu",2,VPS);
	emp1.print();
	emp2.print();
	man1.print();
	man2.employee::print();
	eng.print();
	dir.print();

	return 0;
}