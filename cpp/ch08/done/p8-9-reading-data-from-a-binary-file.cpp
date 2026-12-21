#include <iostream>
#include <fstream>
#include <iomanip>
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
	//程序8-9，从二进制文件中读取数据
	CStudent stu;
	int count=0,nbyte=0;
	ifstream inFile("student.dat",ios::in | ios::binary);
	if(!inFile)
	{
		cout<<"创建文件失败"<<endl;
		return 0;
	}
	cout<<"学生学号\t姓名\t\t成绩\n";
	while(inFile.read((char *)&stu,sizeof(stu)))
	{
		cout<<left<<setw(10)<<stu.id<<" "<<setw(20)<<stu.name<<" "<<right<<setw(3)<<stu.score<<endl;
		count++;
		//得到本次read读取的字节数量
		nbyte+=inFile.gcount();
	}
	cout<<"共有记录数："<<count<<"，字节数："<<nbyte<<endl;
	inFile.close();
	
	return 0;
}