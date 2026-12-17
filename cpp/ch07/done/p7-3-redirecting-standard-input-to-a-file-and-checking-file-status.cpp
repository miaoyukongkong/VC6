#include <iostream>
using namespace std;

int main()
{
	//程序7-3，标准输入重定向到文件并判断文件状态
	int x,count,sum=0;
	freopen("input-7-3.dat","r",stdin);
	for(count=0;count<10;count++)
	{
		cin>>x;
		//若输入流已经结束则退出
		if(cin.eof()) break;
		else sum+=x;
	}
	cout<<"前"<<count<<"个整数的平均值="<<1.0*sum/count<<endl;

	return 0;
}