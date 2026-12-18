#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//习题7-5.2，颠倒输出
	string line;
	cout<<"请输入一行文字：";
	getline(cin,line);
	cout<<"颠倒输出：";
	for(int i=line.length()-1;i>=0;i--)
	{
		cout<<line[i];
	}
	cout<<endl;
	
	return 0;
}