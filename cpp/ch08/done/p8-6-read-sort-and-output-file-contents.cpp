#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstdlib>
using namespace std;
const int MAX_NUM=1000;
class CStudent
{
public:
	char id[11];
	char name[21];
	int score;
}stu[MAX_NUM];
//用于qsort的比较函数
int MyCompare(const void * e1,const void *e2)
{
	return (*(CStudent *)e1).score-(*(CStudent *)e2).score;
}
int main()
{
	//程序8-6，读入文件并排序后输出到另一个文件
	ifstream srcFile("score.txt",ios::in);
	if(!srcFile)
	{
		cout<<"opening source file error."<<endl;
		return 0;
	}
	ofstream destFile("sort.txt",ios::out);
	if(!destFile)
	{
		//程序结束前，不要忘记关闭之情打开过的文件
		srcFile.close();
		cout<<"opening destination file error."<<endl;
		return 0;
	}
	//读入的记录数量
	int n=0;
	cout<<"排序前："<<endl;
	//可以像使用cin那样用ifstream对象接收输入
	while(srcFile>>stu[n].id>>stu[n].name>>stu[n].score)
	{
		cout<<stu[n].id<<" "<<stu[n].name<<" "<<stu[n].score<<endl;
		n++;
	}
	//使用cstdlib中的qsort函数排序
	qsort(stu,n,sizeof(CStudent),MyCompare);
	cout<<"排序后："<<endl;
	for(int i=0;i<n;++i)
	{
		cout<<stu[i].id<<" "<<stu[i].name<<" "<<stu[i].score<<endl;
		//可以像使用cout那样用ofstream对象进行输出
		destFile<<stu[i].id<<" "<<stu[i].name<<" "<<stu[i].score<<endl;
	}
	destFile.close();
	srcFile.close();
	 
	
	return 0;
}