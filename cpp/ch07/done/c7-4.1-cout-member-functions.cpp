#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//习题7-4.1，cout成员函数
	cout<<setiosflags(ios::showpos | ios::scientific)<<setprecision(6);
	cout<<-25.89F<<" ";
	cout<<25.89f<<endl;
	
	return 0;
}