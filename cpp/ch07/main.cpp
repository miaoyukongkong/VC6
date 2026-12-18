#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//习题7-5.6，日期格式转换
	string month;
	int year,day;
	cout<<"请输入美国格式的日期（例如May 28 2019）：";
	cin>>month>>day>>year;
	cout<<"对应的国际格式的日期为："<<day<<" "<<month<<" "<<year<<endl;

	return 0;
}