#include <iostream>
#include <fstream>
#include <cmath>



using namespace std;

int main()
{
	//习题8-5.1，判断三角形并保存面积
	double a,b,c;
	do
	{
		cout<<"请输入三角形合理的3条边：";
		cin>>a>>b>>c;
	}while(a+b<=c || a+c<=b || b+c<=a);
	ofstream outf("c8-5.1-areaOfTriangle.txt",ios::out | ios::trunc);
	if(!outf)
	{
		cout<<"Text open error."<<endl;
		return 0;
	}

	//海伦公式
	double p=(a+b+c)/2.0;
	double area=sqrt(p*(p-a)*(p-b)*(p-c));
	cout<<"三角形的面积为："<<area<<endl;
	outf.write((char *)&area,sizeof(double));
	outf.close();

	return 0;
}