#include <iostream>
using namespace std;

int main()
{
	//程序7-1，将标准输出cout重定向到文件
	int x,y;
	cin>>x>>y;
	//将标准输出重定向到指定文件
	freopen("text-7-1.txt","w",stdout);
	if(y==0)
		cerr<<"error."<<endl;
	else
		cout<<x<<"/"<<y<<"="<<x/y<<endl;
	return 0;
}