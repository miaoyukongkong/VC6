#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//程序7-5，使用流操纵符控制整数输出
	int n=65535,m=20;
	//1)分别输出一个整数的十进制、十六进制和八进制表示
	cout<<"1)"<<n<<"="<<hex<<n<<"="<<oct<<n<<endl;
	//2)使用setbase分别输出一个整数的十进制、十六进制和八进制表示
	cout<<"2)"<<setbase(10)<<m<<"="<<setbase(16)<<m<<"="<<setbase(8)<<m<<endl;
	//3)使用showbase和setbase分别输出一个整数的十进制、十六进制和八进制表示
	//输出表示数值进制的前缀
	cout<<"3)"<<showbase;
	cout<<setbase(10)<<m<<"="<<setbase(16)<<m<<"="<<setbase(8)<<m<<endl;

	return 0;
}