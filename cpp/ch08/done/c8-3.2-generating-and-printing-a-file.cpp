#include <iostream>
#include <fstream>

using namespace std;

int main()
{
	//习题8-3.2，生成文件并打印
	int i;
	ifstream f1("xt1.txt",ios::in);
	fstream f2("xt2.txt",ios::out | ios::binary);
	while(!f1.eof())
	{
		f1>>i;
		i=i*5;
		f2.write((char *)&i,sizeof(int));
	}
	f1.close();
	f2.close();
	f2.open("xt2.txt",ios::in | ios::binary);
	do
	{
		f2.read((char *)&i,sizeof(int));
		cout<<i<<",";
	}while(i<30);
	cout<<endl;
	f2.close();

	return 0;
}