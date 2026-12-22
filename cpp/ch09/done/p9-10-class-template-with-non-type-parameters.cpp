#include <iostream>
#include <string>
using namespace std;

template<int i>
class TestClass
{
public:
	int buffer[i];
	int getData(int j);
};

template<int i>
int TestClass<i>::getData(int j)
{
	return *(buffer+j);
};

int main()
{
	//程序9-10，使用普通参数的类模板
	TestClass<6> ClassInstF;
	int i;
	double fArr[6]={12.1,23.2,34.3,45.4,56.5,67.6};
	for(i=0;i<6;i++)
		//隐式强制类型转换
		ClassInstF.buffer[i]=fArr[i]-10;
	for(i=0;i<6;i++)
	{
		double res=ClassInstF.getData(i);
		cout<<res<<" ";
	}
	cout<<endl;
	for(i=0;i<6;i++)
	{
		double res=ClassInstF.buffer[i];
		cout<<res<<" ";
	}
	cout<<endl;
	
	return 0;
}