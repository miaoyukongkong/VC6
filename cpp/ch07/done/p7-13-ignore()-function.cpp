#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//程序7-13，ignore()函数
	char str[30];
	//当输入流没有结束时继续循环
	//按<Ctrl+Z><Enter>结束程序
	while(!cin.eof())
	{
		//在cin流中跳过':'之前的所有字符
		//示例：Tel:123456
		cin.ignore(10,':');
		if(!cin.eof())
		{
			cin>>str;
			cout<<str<<endl;
		}
	}
	
	return 0;
}