#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Vehicle
{
protected:
	double speed;
public:
	Vehicle(double s):speed(s)
	{
		cout<<"Vehicle构造函数"<<endl;
	}
	virtual ~Vehicle()
	{
		cout<<"Vehicle析构函数"<<endl;
	}
	virtual void ShowV() const=0;
};

class Automobile:public Vehicle
{
protected:
	int doors;
public:
	Automobile(double s,int d):Vehicle(s),doors(d)
	{
		cout<<"Automobile构造函数"<<endl;
	}
	~Automobile()
	{
		cout<<"Automobile析构函数"<<endl;
	}
	void ShowV() const
	{
		cout<<"最高时速："<<speed<<"km/h"<<endl;
		cout<<"车门数："<<doors<<endl;
	}
};

class Car:public Automobile
{
protected:
	int wheels;
public:
	Car(double s,int d,int w):Automobile(s,d),wheels(w)
	{
		cout<<"Car构造函数"<<endl;
	}
	~Car()
	{
		cout<<"Car析构函数"<<endl;
	}
	void ShowV() const
	{
		Automobile::ShowV();
		cout<<"车轮数："<<wheels<<endl;
	}
};

class BrandCar:public Car
{
protected:
	string brand;
public:
	BrandCar(double s,int d,int w,string b):Car(s,d,w),brand(b)
	{
		cout<<"BrandCar构造函数"<<endl;
	}
	~BrandCar()
	{
		cout<<"BrandCar析构函数"<<endl;
	}
	void ShowV() const
	{
		Car::ShowV();
		cout<<"品牌："<<brand<<endl;
	}
};

int main()
{
	//习题6-5.1，抽象类交通工具类
	// Vehicle v(100); // 错误：抽象类不能实例化对象

	BrandCar myCar(200.0, 4, 4, "奥迪");
	cout << "----------------" << endl;

	// 通过基类指针触发多态调用
	Vehicle* p = &myCar;
	p->ShowV();

	cout << "----------------" << endl;
		
	return 0;
}