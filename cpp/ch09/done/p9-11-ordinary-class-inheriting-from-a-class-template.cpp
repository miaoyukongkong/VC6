#include <iostream>
#include <string>
using namespace std;

//类模板，基类
template<class T>
class TBase
{
	private:
		T data;
	public:
		void print()
		{
			cout<<data<<endl;
		}
};

//普通类继承模板类
class Derived:public TBase<int>
{
};

int main()
{
	//程序9-11，普通类继承模板类
	Derived d;
	d.print();
	
	return 0;
}