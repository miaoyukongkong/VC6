#include <iostream>
#include <fstream>

using namespace std;

int main()
{
	//习题8-3.1，生成文件并打印
	int i;
	ofstream ftxt1;
	ftxt1.open("xt1.txt",ios::out);
	for(i=1;i<10;i++)
	{
		ftxt1<<i<<' ';
	}
	ftxt1.close();
	ifstream ftxt2;
	ftxt2.open("xt1.txt",ios::in);
	while(!ftxt2.eof())
	{
		//从左到右连续读两个整数都存进同一个变量 i，第二个会把第一个覆盖掉
		ftxt2>>i>>i;
		cout<<i<<endl;
	}
	ftxt2.close();	

	return 0;
}