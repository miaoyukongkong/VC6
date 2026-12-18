#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//程序7-9，使用cout中的函数控制输出格式
	double values[]={1.23,20.3456,300.4567,4000.56789,50000.1234567};
	cout.fill('*');
	for(int i=0;i<sizeof(values)/sizeof(double);i++)
	{
		cout<<"values["<<i<<"]=(";
		cout.width(10);
		cout<<values[i]<<")"<<endl;
	}
	cout.fill(' ');
	for(int j=0;j<sizeof(values)/sizeof(double);j++)
	{
		cout<<"values["<<j<<"]=(";
		cout.width(10);
		//默认设置的是总有效位数（整数位+小数位之和）
		cout.precision(j+3);
		cout<<values[j]<<")"<<endl;
	}

	return 0;
}