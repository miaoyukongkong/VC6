#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//习题7-5.1，流操纵符录入姓名和成绩
	const int N=3;
	string names[N];
	double scores[N];
	cout<<"逐个录入"<<N<<"个学生的姓名和成绩"<<endl;
	for(int i=0;i<N;i++)
	{
		cout<<"请输入第"<<i+1<<"个学生的英文名或拼音名：";
		//读取整行，完整保留名字中间的空格
		getline(cin,names[i]);
		cout<<"请输入"<<names[i]<<"的成绩：";
		cin>>scores[i];

		//关键步骤，清除cin>>scores[i]留在缓冲区的回车符'\n'
		//否则下一轮循环的getline会直接读到这个空回车而跳过输入
		cin.ignore(1024,'\n');
	}
	//格式化输出表头
	cout<<endl;
	cout<<setiosflags(ios::left)<<setw(20)<<"Name"
		<<setiosflags(ios::right)<<setw(10)<<"Score"<<endl;
	//按要求输出：名字左对齐（加宽至20格以容纳英文全名），分数右对齐
	cout<<setiosflags(ios::fixed)<<setprecision(1);
	for(int j=0;j<N;j++)
	{
		cout.setf(ios::left,ios::adjustfield);
		cout<<setw(20)<<names[j];
		cout.setf(ios::right,ios::adjustfield);
		cout<<setw(10)<<scores[j]<<endl;
	}
	
	return 0;
}