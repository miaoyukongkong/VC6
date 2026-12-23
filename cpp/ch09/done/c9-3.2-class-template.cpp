#include <iostream>
#include <string>
using namespace std;

template<class T>
class A
{
	private:
		T x,y,s;
	public:
		A(T a,T b)
		{
			x=a;
			y=b;
			s=x+y;
		}
		void show()
		{
			cout<<"x+y="<<s<<endl;
		}
};

int main()
{
	//Ï°Ìâ9-3.2£¬ÀàÄ£°å
	A<int> add1(10,100);
	add1.show();
	A<float> add2(1.1,2);
	add2.show();
	
	return 0;
}