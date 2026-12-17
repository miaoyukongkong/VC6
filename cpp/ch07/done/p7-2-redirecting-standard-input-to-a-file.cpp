#include <iostream>
using namespace std;

int main()
{
	//程序7-2，标准输入重定向到文件
	int x,count,sum=0;
	freopen("input-7-2.dat","r",stdin);
	for(count=0;count<10;count++)
	{
		cin>>x;
		sum+=x;
	}
	cout<<"前10个整数的平均值="<<1.0*sum/10<<endl;

	return 0;
}