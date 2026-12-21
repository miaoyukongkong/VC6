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
	//程序8-7，用二进制文件保存文件
	CStudent stu;
	//以二进制写方式打开文件
	ofstream outFile("student.dat",ios::out|ios::binary);
	if(!outFile)
	{
		cout<<"创建文件次失败"<<endl;
		return 0;
	}
	cout<<"请输入：学号 姓名 成绩（以Ctrl+Z结束输入）\n";
	while(cin>>stu.id>>stu.name>>stu.score)
		//向文件中写入数据
		outFile.write((char*)&stu,sizeof(stu));
	outFile.close();
	
	return 0;
}