#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;
enum ScanState
{
	NORMAL,//普通代码
	IN_LINE_COMMENT,//处于//单行注释中
	IN_BLOCK_COMMENT,//处于/**/块注释中
	IN_STRING,//处于"……"字符串常量中
	IN_CHAR//处于'……'字符常量中
};

int main()
{
	//习题8-5.3，删除源程序文件的注释
	ifstream inf("c8-5.3-src.cpp",ios::in);
	if(!inf)
	{
		cout<<"Source cpp open error."<<endl;
		return 0;
	}
	ofstream outf("c8-5.3-dest.cpp",ios::out|ios::trunc);
	if(!outf)
	{
		cout<<"Destination cpp open error."<<endl;
		inf.close();
		return 0;
	}
	ScanState state=NORMAL;
	char ch;

	while((ch=inf.get())!=EOF)
	{
		if(state==NORMAL)
		{
			if(ch=='/')
			{
				char next=inf.peek();
				if(next=='/')
				{
					inf.get();
					state=IN_LINE_COMMENT;
				}
				else if(next=='*')
				{
					inf.get();
					state=IN_BLOCK_COMMENT;
				}
				else
				{
					outf.put(ch);
				}
			}
			else if(ch=='"')
			{
				outf.put(ch);
				state=IN_STRING;
			}
			else if(ch=='\'')
			{
				outf.put(ch);
				state=IN_CHAR;
			}
			else
			{
				outf.put(ch);
			}
		}
		else if(state==IN_LINE_COMMENT)
		{
			if(ch=='\n')
			{
				outf.put('\n');
				state=NORMAL;
			}
		}
		else if(state==IN_BLOCK_COMMENT)
		{
			if(ch=='*' && inf.peek()=='/')
			{
				inf.get();
				//用单个空格代替块注释，避免int/*x*/a粘连成inta
				outf.put(' ');
				state=NORMAL;
			}
		}
		else if(state==IN_STRING)
		{
			outf.put(ch);
			if(ch=='\\')
			{
				char escaped=inf.get();
				if(escaped!=EOF)
					outf.put(escaped);
			}
			else if(ch=='"')
			{
				state=NORMAL;
			}
		}
		else if(state==IN_CHAR)
		{
			outf.put(ch);
			if(ch=='\\')
			{
				char escaped=inf.get();
				if(escaped!=EOF)
					outf.put(escaped);
			}
			else if(ch=='\'')
			{
				state=NORMAL;
			}
		}
	}

	outf.close();
	inf.close();
	cout<<"注释删除完成。"<<endl;

	return 0;
}