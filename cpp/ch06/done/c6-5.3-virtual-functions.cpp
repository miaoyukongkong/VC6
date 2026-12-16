#include <iostream>
#include <string>
#include <cmath>
using namespace std;
const double PI=3.1415926;
class Shape
{
protected:
	string name;
public:
	Shape(string n):name(n)
	{
		cout<<"[构造]Shape("<<name<<")"<<endl;
	}
	virtual ~Shape()
	{
		cout<<"[析构]Shape("<<name<<")"<<endl;
	}
	virtual double gerPerimeter() const
	{
		return 0.0;
	}
	virtual double getArea() const 
	{
		return 0.0;
	}
	virtual void show() const
	{
		cout<<"图形名称："<<name<<endl;
	}
};

class Triangle:public Shape
{
private:
	double a,b,c;
public:
	Triangle(double a_,double b_,double c_):Shape("三角形"),a(a_),b(b_),c(c_)
	{
		cout<<"Triangle构造函数"<<endl;
	}
	~Triangle()
	{
		cout<<"Triangle析构函数"<<endl;
	}
	double getPerimeter() const
	{
		return a+b+c;
	}
	double getArea() const 
	{
		if(a+b<=c || a+c<=b || b+c<=a)
		{
			return 0.0;
		}
		double p=(a+b+c)/2.0;
		return sqrt(p*(p-a)*(p-b)*(p-c));
	}
	void show() const
	{
		Shape::show();
		cout<<"边长：("<<a<<","<<b<<","<<c<<")"
			<<" | 周长："<<getPerimeter()
			<<" | 面积："<<getArea()<<"\n"
			<<endl;
	}
};

class Square:public Shape
{
private:
	double side;
public:
	Square(double s):Shape("正方形"),side(s)
	{
		cout<<"Square构造函数"<<endl;
	}
	~Square()
	{
		cout<<"Square析构函数"<<endl;
	}
	double getPerimeter() const
	{
		return side*4;
	}
	double getArea() const
	{
		return side*side;
	}
	void show() const
	{
		Shape::show();
		cout<<"边长："<<side
			<<" | 周长："<<getPerimeter()
			<<" | 面积："<<getArea()<<"\n"
			<<endl;
	}
};

class Circle:public Shape
{
private:
	double radius;
public:
	Circle(double r):Shape("圆形"),radius(r)
	{
		cout<<"Circle构造函数"<<endl;
	}
	~Circle()
	{
		cout<<"Circle析构函数"<<endl;
	}
	double getPerimeter() const
	{
		return 2*PI*radius;
	}
	double getArea() const
	{
		return PI*radius*radius;
	}
	void show() const
	{
		Shape::show();
		cout<<"半径："<<radius
			<<" | 周长："<<getPerimeter()
			<<" | 面积："<<getArea()<<"\n"
			<<endl;
	}
};

int main()
{
	//习题6-5.3，虚函数
	Triangle tri(3.0, 4.0, 5.0);
	Square sq(5.0);
	Circle cir(3.0);
	cout << "----------------------------------------" << endl;

	// 通过基类指针数组统一实现运行时多态
	Shape* shapes[3] = { &tri, &sq, &cir };
	for (int i = 0; i < 3; i++)
	{
		shapes[i]->show();
	}
	cout << "----------------------------------------" << endl;
		
	return 0;
}