#include <iostream>
#include <string>
#include <cmath>
using namespace std;

const double PI=3.1415926;

//几何图形类
class Shape
{
protected:
	string name;
public:
	Shape(string n):name(n)
	{
		cout<<"[构造]Shape("<<name<<")"<<endl;
	}
	~Shape()
	{
		cout<<"[析构]Shape("<<name<<")"<<endl;
	}
	double getPerimeter() const
	{
		return 0.0;
	}
	double getArea() const
	{
		return 0.0;
	}
	void show() const
	{
		cout<<"图形名称："<<name<<endl;
	}
};

//三角形类
class Triangle:public Shape
{
private:
	//特有成员：三条边长
	double a,b,c;
public:
	Triangle(double sideA,double sideB,double sideC):Shape("三角形"),a(sideA),b(sideB),c(sideC)
	{
		cout<<"[Constructor]Triangle"<<endl;
	}
	~Triangle()
	{
		cout<<"[Destructor]Triangle"<<endl;
	}
	double getPerimeter() const
	{
		return a+b+c;
	}
	double getArea() const
	{
		if(a+b<=c || a+c<=b || b+c<=a)
		{return 0.0;
		}
		//半周长
		double p=getPerimeter()/2.0;
		//海伦公式
		return sqrt(p*(p-a)*(p-b)*(p-c));
	}
	void show() const
	{
		Shape::show();
		cout<<"边长：("<<a<<","<<b<<","<<c<<")"
			<<" | 周长："<<getPerimeter()
			<<" | 面积："<<getArea()<<"\n"<<endl;
	}
};

//正方形类
class Square:public Shape
{
private:
	//特有成员：边长
	double side;
public:
	Square(double s):Shape("正方形"),side(s)
	{
		cout<<"[Constructor]Square"<<endl;
	}
	~Square()
	{
		cout<<"[Destructor]Square"<<endl;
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

//圆形类
class Circle:public Shape
{
private:
	//特有成员：半径
	double radius;
public:
	Circle(double r):Shape("圆形"),radius(r)
	{
		cout<<"[Constructor]Circle"<<endl;
	}
	~Circle()
	{
		cout<<"[Destructor]Circle"<<endl;
	}
	double getPerimeter() const
	{
		return 2*PI*radius;
	}
	double getArea() const
	{
		return PI*radius*radius;
	}
	void show()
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
	//程序5-5.3，几何图形类
	// 分别创建三角形、正方形、圆形对象
    Triangle tri(3.0, 4.0, 5.0);
    Square sq(5.0);
    Circle cir(3.0);
    cout << "----------------------------------------" << endl;

    // 直接通过派生类对象调用各自隐藏（重定义）的 show() 函数
    tri.show();
    sq.show();
    cir.show();
    cout << "----------------------------------------" << endl;
	
	return 0;
}