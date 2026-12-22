#include <iostream>
#include <string>
using namespace std;

template<typename T>
class Test
{
public:
	Test(T num)
	{
		k+=num;
	}
	Test()
	{
		k+=1;
	}
	static void incrementK()
	{
		k+=1;
	}
	//类模板中的静态成员变量
	static T k;
};

//静态成员变量的初始化
template<typename T>
T Test<T>::k=0;

int main()
{
	//程序9-9，在类模板中使用静态成员
	Test<int> a;
	Test<double> b(4);
	cout<<"Test<int>::\tk="<<a.k<<endl;
	cout<<"Test<double>::\tk="<<b.k<<endl;
	Test<int> v;
	Test<double> m;
	cout<<"Test<int>::\tk="<<Test<int>::k<<endl;
	cout<<"Test<double>::\tk="<<Test<double>::k<<endl;
	cout<<endl;

	Test<int>::incrementK();
	cout<<"调用Test<int>::incrementK() Test<int>::k="<<Test<int>::k<<endl;
	Test<double>::incrementK();
	cout<<"调用Test<double>::incrementK() Test<double>::k="<<Test<double>::k<<endl;
	
	return 0;
}