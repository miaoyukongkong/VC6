#include <iostream>
#include <fstream>

using namespace std;

int main()
{
	//习题8-5.4，合并两个升序排列的文本文件
	//1.生成两个模拟测试文件
	ofstream out1("c8-5.4-data1.txt",ios::out | ios::trunc);
	if(!out1)
	{
		cout<<"Data1 create error."<<endl;
		return 0;
	}
	out1<<"2 5 8 12 20 36"<<endl;
	out1.close();
	
	ofstream out2("c8-5.4-data2.txt",ios::out | ios::trunc);
	if(!out2)
	{
		cout<<"Data2 create error."<<endl;
		return 0;
	}
	out2<<"1 5 9 14 18 25 40 52"<<endl;
	out2.close();

	//2.打开两个源文件与目标文件进行双路归并
	ifstream inf1("c8-5.4-data1.txt",ios::in);
	if(!inf1)
	{
		cout<<"Data1 open error."<<endl;
		return 0;
	}
	ifstream inf2("c8-5.4-data2.txt",ios::in);
	if(!inf2)
	{
		cout<<"Data2 open error."<<endl;
		inf1.close();
		return 0;
	}
	ofstream outf("c8-5.4-data.txt",ios::out | ios::trunc);
	if(!outf)
	{
		cout<<"Data open error."<<endl;
		inf2.close();
		inf1.close();
		return 0;
	}

	int a,b;
	bool hasA=(inf1>>a) ? true : false;
	bool hasB=(inf2>>b) ? true : false;
	bool firstOut=true;

	//两个文件都还有数据时，每次写出较小的一个，并从对应文件读下一个数
	while (hasA && hasB)
	{
		//整数之间添加空格
		if(!firstOut)
			outf<<" ";
		firstOut=false;

		if(a<=b)
		{
			outf<<a;
			hasA=(inf1>>a) ? true : false;
		}
		else
		{
			outf<<b;
			hasB=(inf2>>b) ? true : false;
		}
	}

	//把第一个文件剩余的数全部写入
	while(hasA)
	{
		//整数之间添加空格
		if(!firstOut)
			outf<<" ";
		firstOut=false;
		outf<<a;
		hasA=(inf1>>a) ? true : false;
	}

	//把第二个文件剩余的数全部写入
	while(hasB)
	{
		//整数之间添加空格
		if(!firstOut)
			outf<<" ";
		firstOut=false;
		outf<<b;
		hasB=(inf2>>b) ? true : false;
	}

	outf<<endl;
	outf.close();
	inf2.close();
	inf1.close();

	cout<<"合并完成。"<<endl;

	return 0;
}