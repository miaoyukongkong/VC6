#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main()
{
	//程序8-4，读入文件并显示内容
	char id[11],name[21];
	int score;
	ifstream inFile;
	inFile.open("score.txt",ios::in);
	if(!inFile)
	{
		cout<<"打开文件失败"<<endl;
		return 0;
	}
	cout<<"学生学号\t姓名\t\t成绩\n";
	while(inFile>>id>>name>>score)
		cout<<left<<setw(10)<<id<<" "<<setw(20)<<name<<" "<<setw(3)<<right<<score<<endl;
	inFile.close();	
	
	return 0;
}