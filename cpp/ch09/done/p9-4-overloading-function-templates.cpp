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
	}
	myDate(int y,int m,int d)
	{
		year=y;
		month=m;
		day=d;
	}
	friend ostream & operator<<(ostream & os,const myDate & c)
	{
		os<<c.year<<"/"<<c.month<<"/"<<c.day;
		return os;
	}
};

template<class T1,class T2>
void print(T1 arg1,T2 arg2)
{
	cout<<arg1<<","<<arg2<<endl;
}

template<class T>
void print(T arg1, T arg2)
{
	cout<<arg1<<","<<arg2<<endl;
}

int main()
{
	//程序9-4，重载函数模板
	//本地VC++报错
	//网页https://www.onlinegdb.com/online_c++_compiler编译通过
	int n=1,m=2;
	print(n,m);
	myDate d1,d2(2000,1,1);
	print(d1,d2);
	print(n,d1);

	return 0;
}