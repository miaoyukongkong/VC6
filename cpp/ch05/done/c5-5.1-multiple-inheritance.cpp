#include <iostream>
#include <string>
using namespace std;

//交通工具类
class Vehicle
{
protected:
	double speed;
public:
	Vehicle(double s):speed(s)
	{
		cout<<"Vehicle构造函数"<<endl;
	}
	~Vehicle()
	{
		cout<<"Vehicle析构函数"<<endl;
	}
	void show() const
	{
		cout<<"最高时速："<<speed<<"km/h"<<endl;
	}
};

//汽车类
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
	void show() const
	{
		Vehicle::show();
		cout<<"车门数："<<doors<<endl;
	}
};

//轿车类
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
	void show() const
	{
		Automobile::show();
		cout<<"车轮数："<<wheels<<endl;
	}
};

//某品牌轿车类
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
	void show() const
	{
		Car::show();
		cout<<"品牌："<<brand<<endl;
	}
};

int main()
{
	//程序5-5.1，多重继承
	BrandCar myCar(200.0, 4, 4, "奥迪");
    cout << "----------------" << endl;
    myCar.show();
    cout << "----------------" << endl;
	
	return 0;
}