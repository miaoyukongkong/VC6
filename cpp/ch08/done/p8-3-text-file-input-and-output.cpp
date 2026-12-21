#include <iostream>
#include <fstream>
using namespace std;

int main()
{
	//程序8-3，对文本文件进行输入输出
	char id[11],name[21];
	int score;
	ofstream outFile;
	outFile.open("score.txt",ios::out);
	if(!outFile)
	{
		cout<<"创建文件失败"<<endl;
		return 0;
	}
	cout<<"请输入：学号 姓名 成绩（以Ctrl+Z结束输入）\n";
	while(cin>>id>>name>>score)
		outFile<<id<<" "<<name<<" "<<score<<endl;
	outFile.close();	
	
	return 0;
}