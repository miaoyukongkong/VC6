#include <iostream>
#include <fstream>

using namespace std;

int main()
{
	//习题8-4.1，生成文件并打印
	ofstream outf("tem.dat",ios::trunc);
	outf<<"Hello world.";
	outf.close();
	ifstream inf("tem.dat");
	char str[100];
	//补充一句
	
	char *k=(inf.getline(str,100),str);

	cout<<k<<endl;
	inf.close();

	return 0;
}