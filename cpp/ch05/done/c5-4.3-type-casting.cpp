#include <iostream>
#include <string>
using namespace std;

class Date
{
protected:
	int year,month,day;
public:
	Date(int y,int m,int d)
	{
		SetDate(y,m,d);
	}
	void SetDate(int y,int m,int d)
	{
		year=y;month=m;day=d;
	}
	void Print() const
	{
		cout<<year<<"/"<<month<<"/"<<day<<";";
	}
};
class DateTime:public Date
{
private:
	int hours,minutes,seconds;
public:
	DateTime(int y,int m,int d,int h,int mi,int s):Date(y,m,d)
	{
		SetTime(h,mi,s);
	}
	void SetTime(int h,int mi,int s)
	{
		hours=h;minutes=mi;seconds=s;
	}
	void Print() const
	{
		cout<<hours<<":"<<minutes<<":"<<seconds<<"\n";
	}
};


int main()
{
	//程序5-4.3，强制类型转换
	DateTime dt(2018,7,16,12,30,0);
	DateTime *pdt=&dt;
	//对象类型转换，调用基类成员函数
	((Date)dt).Print();
	dt.Print();
	//对象指针类型转换，调用基类成员函数
	((Date *)pdt)->Print();
	pdt->Print();
	
	return 0;
}