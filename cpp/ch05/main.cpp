#include <iostream>
#include <string>
using namespace std;

//基类
class CStudent
{
private:
	string name;
	string id;
	//性别，F代表女生，M代表男生
	char gender;
	int age;
public:
	void PrintInfo();
	void SetInfo(const string &,const string &,int,char);
	void SetName(string);
	string GetName();
	void SetId(string);
	string GetId();
};
void CStudent::PrintInfo()
{
	cout<<"姓名:\t"<<name<<endl;
	cout<<"学号:\t"<<id<<endl;
	cout<<"年龄:\t"<<age<<endl;
	cout<<"性别:\t"<<gender<<endl;
}
void CStudent::SetInfo(const string & name_,const string & id_,int age_,char gender_)
{
	name=name_;
	id=id_;
	age=age_;
	gender=gender_;
}
void CStudent::SetName(string name)
{
	this->name=name;
}
string CStudent::GetName()
{
	return name;
}
void CStudent::SetId(string id)
{
	this->id=id;
}
string CStudent::GetId()
{
	return id;
}

//本科生类，继承类CStudent
class CUndergraduateStudent:public CStudent
{
private:
	//学生所属院系
	string department;
public:
	void PrintInfo();
	void SetInfo(const string &,const string &,int,char,const string &);
};
void CUndergraduateStudent::PrintInfo()
{
	//调用基类的公共成员函数
	CStudent::PrintInfo();
	cout<<"院系:\t"<<department<<endl<<endl;
}
void CUndergraduateStudent::SetInfo(const string & name_,const string & id_,int age_,char gender_,const string & department_)
{
	CStudent::SetInfo(name_,id_,age_,gender_);
	department=department_;
}

//研究生类
class CGraduatedStudent:public CStudent
{
private:
	string department;
	string advisor;
public:
	void PrintInfo();
	void SetInfo(const string &,const string &,int,char,const string &,const string &);
};
void CGraduatedStudent::PrintInfo()
{
	CStudent::PrintInfo();
	cout<<"院系:\t"<<department<<endl;
	cout<<"导师:\t"<<advisor<<endl<<endl;
}
void CGraduatedStudent::SetInfo(const string & name_,const string & id_,int age_,char gender_,const string & department_,const string & advisor_)
{
	CStudent::SetInfo(name_,id_,age_,gender_);
	department=department_;
	advisor=advisor_;
}

int main()
{
	//程序5-6，类之间的访问示例
	CStudent s1;
	CUndergraduateStudent s2;
	CGraduatedStudent s3;
	s2.SetInfo("小张","2018-6-2-4",19,'M',"数学系");
	s3.SetInfo("小李","M2017-9",23,'F',"计算机学院","孟教授");
	s2.PrintInfo();
	s3.PrintInfo();

	//错误，不能直接访问基类的私有成员变量
	//cout<<s2.name<<endl;
	//错误，name是基类中的私有成员变量
	//s2.name="张三";
	cout<<s2.GetName()<<endl;
	s2.SetName("张三");
	s2.PrintInfo();
	cout<<s2.GetName()<<","<<s2.GetId()<<endl;
	s2.CStudent::PrintInfo();

	return 0;
}