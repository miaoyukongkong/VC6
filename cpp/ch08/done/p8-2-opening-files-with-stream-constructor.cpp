#include <iostream>
#include <fstream>
using namespace std;

int main()
{
	//程序8-2，调用流类带参数的构造函数打开文件
	//以读方式打开文本文件
	ifstream inFile("p8-1-test.txt",ios::in);
	if(inFile)
	{
		cout<<"成功打开文件：p8-1-test.txt\n";
		inFile.close();
	}
	else
		cout<<"打开文件失败：p8-1-test.txt\n";

	//以写方式打开文本文件
	ofstream outFile("p8-1-test1.txt",ios::out);
	if(!outFile)
		cout<<"error1"<<endl;
	else
	{
		cout<<"成功打开文件：p8-1-test1.txt\n";
		outFile.close();
	}

	//以读写方式打开文本文件
	fstream outFile2("p8-1-test2.txt",ios::out | ios::in);
	if(outFile2.is_open())
	{
		cout<<"成功打开文件：p8-1-test2.txt\n";
		outFile2.close();
	}
	else
		cout<<"error2"<<endl;
	
	return 0;
}