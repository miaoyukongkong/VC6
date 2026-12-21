#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main()
{
	//程序8-5，读入文件并加入行号后显示内容
	char ch,filename[20];
	//行号计数器
	int count=0;
	//开始一个新行的标志
	bool newline=true;
	//输入socre.txt
	cout<<"请输入文件名：";
	cin>>filename;
	ifstream inFile(filename,ios::in);
	if(!inFile)
	{
		cout<<"打开文件失败"<<endl;
		return 0;
	}
	//从流inFile中读入一个字符并判断
	while((ch=inFile.get())!=EOF)
	{
		//若是新行开始，则显示行号
		if(newline)
		{
			cout<<setw(4)<<++count<<":";
			//清除新行标志
			newline=false;
		}
		//若读入字符'\n'，则表示将开始一个新行
		if(ch=='\n')
			//设置新行标志
			newline=true;
		cout<<ch;
	}
	inFile.close();
	
	return 0;
}