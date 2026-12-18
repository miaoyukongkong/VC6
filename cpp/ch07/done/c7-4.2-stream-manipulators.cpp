#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//Ï°Ìâ7-4.2£¬Á÷²Ù×Ý·û
	double x=3;
	cout<<setprecision(6)<<setiosflags(ios::fixed)<<x<<endl;
	cout<<resetiosflags(ios::fixed)<<setw(5)<<setiosflags(ios::right)<<x<<endl;
	cout<<setw(6)<<setiosflags(ios::showpos)<<x<<endl;
	
	return 0;
}