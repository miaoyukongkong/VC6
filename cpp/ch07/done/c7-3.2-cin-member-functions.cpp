#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//习题7-3.2，cin成员函数
	//输入：abcdefghijk
	string s1,s2;
	cin>>setw(5)>>s1>>setw(3)>>s2;
	cout<<"s1="<<s1<<",s2="<<s2<<endl;
	
	return 0;
}