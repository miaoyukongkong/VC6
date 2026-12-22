#include <iostream>
#include <fstream>

using namespace std;

int main()
{
	//习题8-5.5，按奇偶拆分文本文件中的整数
	//1.生成模拟测试文件
	ofstream outData("c8-5.5-data.txt",ios::out | ios::trunc);
	if(!outData)
	{
		cout<<"Data create error."<<endl;
		return 0;
	}
	outData<<"12 -7 0 25 8 19 -4 33 100 1"<<endl;
	outData.close();
	
	//2. 打开源文件与两个目标文件
	ifstream inf("c8-5.5-data.txt",ios::in);
	if(!inf)
	{
		cout<<"c8-5.5-data.txt open error." << endl;
		return 0;
	}
	ofstream oddFile("c8-5.5-file1.txt",ios::out | ios::trunc);
	if(!oddFile)
	{
		cout<<"c8-5.5-file1.txt open error."<<endl;
		inf.close();
		return 0;
	}
	ofstream evenFile("c8-5.5-file2.txt",ios::out | ios::trunc);
	if(!evenFile)
	{
		cout<<"c8-5.5-file2.txt open error."<<endl;
		inf.close();
		oddFile.close();
		return 0;
	}

	int num;
	bool firstOdd=true;
	bool firstEven=true;

	// 逐个读取整数，奇数写入 file1，偶数写入 file2
	while((inf>>num) ? true : false)
	{
		if(num % 2 !=0)
		{
			if(!firstOdd)
				oddFile<<" ";
			firstOdd=false;
			oddFile<<num;
		}
		else
		{
			if(!firstEven)
				evenFile<<" ";
			firstEven=false;
			evenFile<<num;
		}
	}

	oddFile<<endl;
	evenFile<<endl;

	evenFile.close();
	oddFile.close();
	inf.close();

	cout<<"拆分完成。"<<endl;

	return 0;
}