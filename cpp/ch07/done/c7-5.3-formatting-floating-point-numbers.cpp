#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//习题7-5.3，实数格式控制
	double x;
	cout<<"请输入若干个实数（按Ctrl+Z并回车结束输入）："<<endl;
	while(cin>>x)
	{
		cout.setf(ios::fixed,ios::floatfield);
		cout<<"定点小数（5位）："<<setprecision(5)<<x<<endl;
		cout.setf(ios::scientific,ios::floatfield);
		cout<<"科学计数（7位）："<<setprecision(7)<<x<<endl;
		cout<<"-------------------"<<endl;
	}
	
	return 0;
}