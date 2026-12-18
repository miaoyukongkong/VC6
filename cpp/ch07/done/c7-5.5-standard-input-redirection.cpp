#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//习题7-5.5，标准输入重定向
	//标准输入重定向到同目录下的txt文件（只读模式）
	if(freopen("data-c7-5.5.txt","r",stdin)==NULL)
	{
		cerr<<"无法打开txt，请确认文件是否存在！"<<endl;
		return 1;
	}

	int x;
	int count=0;
	//使用long防止多个整数累加时溢出
	long sum=0;
	
	//逐个读取
	while(cin>>x)
	{
		count++;
		sum+=x;
	}

	cout<<"整数个数："<<count<<endl;
	if(count>0)
	{
		cout<<"平均值："<<1.0*sum/count<<endl;
	}
	else
	{
		cout<<"平均值：0（文件为空）"<<endl;
	}

	return 0;
}