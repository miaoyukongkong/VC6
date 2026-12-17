#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//程序7-7，通过setw()控制输入格式
	string s1,s2;
	cin>>setw(5)>>s1>>setw(3)>>s2;
	//输入1234567890，输出s1=1234,s2=56
	//当用于输入（cin >> setw(n)）时，实际最多只能读取 n - 1 个有效字符
	cout<<"s1="<<s1<<",s2="<<s2<<endl;

	return 0;
}