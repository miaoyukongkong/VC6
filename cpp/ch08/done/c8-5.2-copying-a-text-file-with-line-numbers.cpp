#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

int main()
{
	//习题8-5.2，加行号后复制文本文件
	char filename[100];
	//行号计数器
	int count=0;
	//新行标志
	bool newline=true;
	cout<<"请输入源文本文件名：";
	cin>>filename;
	ifstream inf(filename,ios::in);
	if(!inf)
	{
		cout<<"Source file open error."<<endl;
		return 0;
	}
	ofstream outf("c8-5.2-save.txt",ios::out | ios::trunc);
	if(!outf)
	{
		cout<<"Save file open error."<<endl;
		inf.close();
		return 0;
	}
	char ch;
	while((ch=inf.get())!=EOF)
	{
		//新行开始
		if(newline)
		{
			//设置行号
			outf<<right<<setw(4)<<++count<<":";
			newline=false;
		}
		//行尾
		if(ch=='\n')
		{
			newline=true;
		}
		//复制
		outf<<ch;
	}
	outf.close();
	inf.close();

	return 0;
}