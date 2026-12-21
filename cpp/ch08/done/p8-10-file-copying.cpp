#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

int mycopy(string sourceFile,string newFile)
{
	ifstream inFile(sourceFile.c_str(),ios::binary|ios::in);
	if(!inFile)
	{
		cout<<"Source file open error."<<endl;
		return 0;
	}
	ofstream outFile(newFile.c_str(),ios::binary|ios::out);
	if(!outFile)
	{
		inFile.close();
		cout<<"New file open error."<<endl;
		return 0;
	}
	char c;
	while(inFile.get(c))
		outFile.put(c);
	outFile.close();
	inFile.close();

	return 0;
}

int main()
{
	//程序8-10，文件复制
	mycopy("src.dat","dest.dat");
	
	return 0;
}