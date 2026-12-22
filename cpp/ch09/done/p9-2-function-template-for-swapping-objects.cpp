#include <iostream>
using namespace std;

template<class T>
void Swap(T &x, T &y)
{
	T tmp=x;
	x=y;
	y=tmp;
}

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
	void printDate() const
	{
		cout<<year<<"/"<<month<<"/"<<day<<endl;
	}
};

int main()
{
	//程序9-2，定义对象交换的函数模板
	int n=1,m=2;
	Swap(n,m);
	double f=1.2,g=2.3;
	Swap(f,g);
	myDate d1,d2(2000,1,1);
	d1.printDate();
	d2.printDate();
	Swap(d1,d2);
	d1.printDate();
	d2.printDate();

	return 0;
}