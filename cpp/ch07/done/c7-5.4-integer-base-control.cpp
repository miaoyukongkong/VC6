#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//习题7-5.4，整数进制控制
	int x;
	cout<<"请输入若干个整数（按Ctrl+Z并回车结束输入）："<<endl;
	cout<<setfill('0');
	while(cin>>x)
	{
		cout.setf(ios::hex,ios::basefield);
		cout<<"十六进制："<<setw(10)<<x<<endl;
		cout.setf(ios::oct,ios::basefield);
		cout<<"八进制："<<setw(10)<<x<<endl;
		cout<<"-------------------"<<endl;
	}
	
	return 0;
}