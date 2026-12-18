#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//程序7-11，采用EOF判断输入是否结束
	int n=0;
	char ch;
	while((ch=cin.get())!=EOF)
	{
		cout.put(ch);
		n++;
	}
	cout<<"输入字符共计："<<n<<endl;

	return 0;
}