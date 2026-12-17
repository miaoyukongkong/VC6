#include <iostream>
#include <string>
using namespace std;

int main()
{
	//程序7-4，将从键盘输入的数据进行累加
	char ch;
	int sum=0,count=0,x;
	cout<<"请输入整数（按Ctrl+Z退出）"<<endl;
	do
	{
		//使用组合键<Ctrl+Z>结束输入
		while(cin>>x)
		{
			sum+=x;
			count++;
		}
		cout<<"确实要退出输入请按Q"<<endl;
		//状态字清0，恢复流状态
		cin.clear();
		cin>>ch;
	}while(toupper(ch)!='Q');
	cout<<"sum="<<sum<<",count="<<count<<endl;

	return 0;
}