#include <iostream>
#include <fstream>

using namespace std;

int main()
{
	//习题8-4.2，打印文件
	fstream infile;
	infile.open("xt1.txt",ios::in);
	if(!infile)
	{
		cout<<"文件打开时发生错误。"<<endl;
		exit(1);
	}
	char ch;
	while(!infile.eof())
	{
		ch=infile.get();
		cout<<ch;
	}
	infile.close();

	return 0;
}