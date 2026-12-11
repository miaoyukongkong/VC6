#include <iostream>
#include <string>
using namespace std;

class B
{
private:
	int data;
public:
	B()
	{
		cout<<"构造函数B"<<endl;
	}
	//B的构造函数
	B(int d):data(d)
	{
		cout<<"带1个参数的构造函数B"<<endl;
	}
	B play(B b)
	{
		//调用复制构造函数，第三个B对象
		return b;
	}
	B(const B & other)
	{
		cout<<"复制构造函数B"<<endl;
	}
	~B()
	{
		cout<<"析构函数B"<<endl;
	}
};	


int main()
{
	//习题5-3.3，添加必要的构造函数
	//第一个B对象
	B temp;
	//隐式类型转换，第二个B对象
	temp.play(5);
	
	return 0;
}