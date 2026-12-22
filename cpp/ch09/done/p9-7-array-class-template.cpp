#include <iostream>
#include <string>
using namespace std;

template<class T>
class TestClass
{
public:
	T buffer[10];
	T getData(int j);
};

template<class T>
T TestClass<T>::getData(int j)
{
	return *(buffer+j);
}

int main()
{
	//程序9-7，类模板之数组类
	TestClass<char> ClassIntA;
	int i;
	char cArr[6]="abcde";
	for(i=0;i<5;i++)
		ClassIntA.buffer[i]=cArr[i];
	for(i=0;i<5;i++)
	{
		char res=ClassIntA.getData(i);
		cout<<res<<" ";
	}
	cout<<endl;

	TestClass<double> ClassInstF;
	double fArr[6]={12.1,23.2,34.3,45.4,56.5,67.6};
	for(i=0;i<6;i++)
		ClassInstF.buffer[i]=fArr[i]-10;
	for(i=0;i<6;i++)
	{
		double res=ClassInstF.getData(i);
		cout<<res<<" ";
	}
	cout<<endl;
	
	return 0;
}