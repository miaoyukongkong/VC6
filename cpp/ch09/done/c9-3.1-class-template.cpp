#include <iostream>
#include <string>
using namespace std;

template<class T>
class f
{
	public:
		T x,y;
		void f1(T a,T b)
		{
			x=a;
			y=b;
		}
		T max()
		{
			return (x>y) ? x : y;
		}
};

int main()
{
	//Ï°Ìâ9-3.1£¬ÀàÄ£°å
	f<double> a;
	f<int> b;
	a.f1(1.5,3.8);
	cout<<a.x<<","<<a.y<<","<<a.max()<<endl;
	b.f1(-1,4);
	cout<<b.x<<","<<b.y<<","<<b.max()<<endl;
	
	return 0;
}