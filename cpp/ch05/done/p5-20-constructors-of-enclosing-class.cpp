#include <iostream>
#include <string>
using namespace std;

class myDate
{
private:
	int year,month,day;
public:
	myDate()
	{
		year=1970;
		month=1;
		day=1;
		cout<<"myDate默认构造函数"<<endl;
	}
	myDate(int y)
	{
		year=y;
		month=1;
		day=1;
		cout<<"myDate带1个参数的构造函数"<<endl;
	}
	myDate(int y,int m)
	{
		year=y;
		month=m;
		day=1;
		cout<<"myDate带2个参数的构造函数"<<endl;
	}
	myDate(int y,int m,int d)
	{
		year=y;
		month=m;
		day=d;
		cout<<"myDate带3个参数的构造函数"<<endl;
	}
	myDate(const myDate & d)
	{
		year=d.year;
		month=d.month;
		day=d.day;
		cout<<"myDate_COPY构造函数"<<endl;
	}
	~myDate()
	{
		cout<<"myDate析构函数"<<endl;
	}
	void setDate(int y,int m,int d)
	{
		year=y;
		month=m;
		day=d;
		return;
	}
	void setDate(myDate oneD)
	{
		year=oneD.year;
		month=oneD.month;
		day=oneD.day;
		return;
	}
	myDate getDate()
	{
		myDate d;
		d.year=year;
		d.month=month;
		d.day=day;
		return d;
	}
	void setYear(int y)
	{
		year=y;
		return;
	}
	int getMonth()
	{
		return month;
	}
	void printDate() const
	{
		cout<<year<<"/"<<month<<"/"<<day;
		return;
	}
};

class CStudent
{
private:
	string name;
	myDate birthday;
public:
	CStudent():name("Noname"),birthday(myDate())
	{
		cout<<"CStudent默认构造函数"<<endl;
	}
	CStudent(string str,myDate d):name(str),birthday(d)
	{
		cout<<"CStudent有参构造函数"<<endl;
	}
	~CStudent()
	{
		cout<<"CStudent析构函数"<<endl;
	}
	void setStudent(string s,myDate d)
	{
		name=s;
		birthday.setDate(d);
		return;
	}
	void setName(string n)
	{
		name=n;
		return;
	}
	string getName()
	{
		return name;
	}
	void setBirthday(myDate d)
	{
		birthday.setDate(d);
		return;
	}
	myDate getBirthday()
	{
		return birthday;
	}
	void printInfo() const
	{
		cout<<"姓名："<<name<<"\t生日：";
		birthday.printDate();
		cout<<endl;
	}
};

class CUndergraduateStudent:public CStudent
{
private:
	string department;
public:
	CUndergraduateStudent()
	{
		cout<<"CUndergraduateStudent默认构造函数"<<endl;
	}
	CUndergraduateStudent(string str,myDate d):CStudent(str,d)
	{
		cout<<"CUndergraduateStudent有参构造函数"<<endl;
	}
	~CUndergraduateStudent()
	{
		cout<<"CUndergraduateStudent析构函数"<<endl;
	}
	void setDep(string dep)
	{
		department=dep;
	}
	void pringInfo()
	{
		CStudent::printInfo();
		cout<<"院系：\t"<<department<<endl<<endl;
	}
};


int main()
{
	//程序5-20，封闭类的构造函数
	myDate d;
	CUndergraduateStudent s2("小张",d);
	
	return 0;
}