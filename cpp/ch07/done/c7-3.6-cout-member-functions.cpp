#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//习题7-3.6，cout成员函数
	double x=1234.56789;
	cout<<setiosflags(ios::fixed | ios::showpos)<<x<<endl;
	cout<<setw(12)<<setiosflags(ios::right)<<setprecision(3)<<-x<<endl;
	cout<<resetiosflags(ios::fixed | ios::showpos)<<setiosflags(ios::scientific);
	cout<<setprecision(5)<<x<<endl;
	
	return 0;
}