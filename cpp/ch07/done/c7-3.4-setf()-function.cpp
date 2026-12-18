#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//Ï°Ìâ7-3.4£¬setf()º¯Êý
	double x=1234.56789;
	cout.width(10);
	cout.setf(ios::dec,ios::basefield);
	cout<<x<<endl;
	cout.setf(ios::left);
	cout<<x<<endl;
	cout.width(15);
	cout.setf(ios::right,ios::left);
	cout<<x<<endl;
	cout.setf(ios::showpos);
	cout<<x<<endl<<-x<<endl;
	cout.setf(ios::scientific);
	cout<<x<<endl;
	
	return 0;
}