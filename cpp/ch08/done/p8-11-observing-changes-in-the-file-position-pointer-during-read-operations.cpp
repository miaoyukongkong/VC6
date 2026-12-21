#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

class CStudent
{
public:
	char id[11];
	char name[21];
	int score;
};

int main()
{
	//程序8-11，观察在文件读操作过程中位置指针的变化
	CStudent stu;
	int count=0,nbyte=0;
	ifstream inFile("student.dat",ios::in | ios::binary);
	if(!inFile)
	{
		cout<<"创建文件失败"<<endl;
		return 0;
	}
	else
	{
		cout<<"打开文件时位置指针："<<inFile.tellg()<<endl;
		cout<<"      每个记录大小："<<sizeof(CStudent)<<endl;
	}
	cout<<"学生学号\t姓名\t\t成绩\t流指针\n";
	while(inFile.read((char *)&stu,sizeof(CStudent)))
	{
		cout<<left<<setw(10)<<stu.id<<" "<<setw(20)<<stu.name<<" "<<setw(3)<<right<<stu.score<<"\t"<<inFile.tellg()<<endl;
		count++;
		nbyte+=inFile.gcount();
	}
	cout<<"读取文件结束时位置指针："<<inFile.tellg()<<endl;
	cout<<"共有记录数："<<count<<"，字节数："<<nbyte<<endl;
	//将流恢复为正常状态，必不可少
	inFile.clear();
	//将文件读指针移动到文件起始位置
	inFile.seekg(0);
	cout<<"位置指针："<<inFile.tellg()<<endl;
	inFile.read((char *)&stu,sizeof(stu));
	cout<<left<<setw(10)<<stu.id<<" "<<setw(20)<<stu.name<<" "<<setw(3)<<right<<stu.score<<"\t"<<inFile.tellg()<<endl;
	//将文件读指针移动到文件最后位置
	inFile.seekg(0,ios::end);
	cout<<"位置指针："<<inFile.tellg()<<endl;
	inFile.close();
	
	return 0;
}