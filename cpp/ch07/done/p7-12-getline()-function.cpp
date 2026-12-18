#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//程序7-12，getline()函数
	char buf[10];
	int i=0;
	//若输入流的一行超过9个字符则会出错，退出循环
	while(cin.getline(buf,10))
	{
		cout<<++i<<":"<<buf<<endl;
	}
	cout<<"last:"<<buf<<endl;
	
	return 0;
}