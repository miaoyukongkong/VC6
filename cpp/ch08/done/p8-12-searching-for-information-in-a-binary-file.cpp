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
	//程序8-12，在二进制文件中查找信息
	CStudent stu;
	int count=0;
	//C++整型数的最小值
	int maxScore=INT_MIN;
	//C++整型数的最大值
	int minScore=INT_MAX;
	int maxNo=0,minNo=0;
	ifstream inFile("student.dat",ios::in | ios::binary);
	if(!inFile)
	{
		cout<<"创建文件失败"<<endl;
		return 0;
	}
	
	while(inFile.read((char *)&stu,sizeof(CStudent)))
	{
		//查找最高分学生
		if(stu.score>maxScore)
		{
			maxScore=stu.score;
			maxNo=count;
		}
		//查找最低分学生
		else if(stu.score<minScore)
		{
			minScore=stu.score;
			minNo=count;
		}
		count++;
	}

	//将流恢复为正常状态，必不可少
	inFile.clear();
	//将文件读指针移动到最高分记录
	inFile.seekg(sizeof(CStudent)*maxNo,ios::beg);
	inFile.read((char *)&stu,sizeof(stu));
	cout<<"最高分记录："<<maxNo<<":"<<stu.id<<","<<stu.name<<","<<stu.score<<endl;
	//将文件读指针移动到最低分记录
	inFile.seekg(sizeof(CStudent)*minNo,ios::beg);
	inFile.read((char *)&stu,sizeof(stu));
	cout<<"最低分记录："<<minNo<<":"<<stu.id<<","<<stu.name<<","<<stu.score<<endl;
	inFile.close();
	
	return 0;
}