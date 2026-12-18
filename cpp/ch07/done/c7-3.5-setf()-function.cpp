#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//Ï°Ìâ7-3.5£¬setf()º¯Êý
	double x=1234.56789;
	cout.width(10);
	cout<<"#";
	cout<<x<<endl;
	cout.precision(5);
	cout<<x<<endl;
	cout.setf(ios::showpos);
	cout<<x<<endl;
	cout.setf(ios::scientific);
	cout<<x<<endl;
	
	return 0;
}