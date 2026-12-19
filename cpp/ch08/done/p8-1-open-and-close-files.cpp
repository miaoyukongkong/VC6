#include <iostream>
#include <fstream>
using namespace std;

int main()
{
	//程序8-1.打开和关闭文件
	ifstream inFile;
	//以读方式打开文本文件
	inFile.open("p8-1-test.txt",ios::in);
	if(inFile)
	{
		cout<<"成功打开文件：p8-1-test.txt\n";
		inFile.close();
	}
	else
		cout<<"打开文件失败：p8-1-test.txt\n";

	ofstream outFile;
	//以写方式打开文本文件
	outFile.open("p8-1-test1.txt",ios::out);
	if(!outFile)
		cout<<"error1"<<endl;
	else
	{
		cout<<"成功打开文件：p8-1-test1.txt\n";
		outFile.close();
	}

	//以读写方式打开文本文件
	outFile.open("p8-1-test2.txt",ios::out | ios::in);
	if(outFile)
	{
		cout<<"成功打开文件：p8-1-test2.txt\n";
		outFile.close();
	}
	else
		cout<<"error2"<<endl;

	fstream ioFile;
	//以读写方式创建文件
	ioFile.open("p8-1-test3.txt",ios::out | ios::in | ios::trunc);
	//条件成立，则说明文件创建出错
	if(!ioFile)
		cout<<"error3"<<endl;
	else
	{
		cout<<"成功打开文件：p8-1-test3.txt\n";
		ioFile.close();
	}
	
	return 0;
}