#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Product
{
protected:
	string name;
	int quantity;
	double uniPrice;
public:
	Product(string n,int q,double u):name(n),quantity(q),uniPrice(u)
	{
		cout<<"Product构造函数"<<endl;
	}
	virtual ~Product()
	{
		cout<<"Product析构函数"<<endl;
	}
	virtual double TotalCost() const=0;

	void stockIn(int amount)
	{
		if(amount>0)
		{
			quantity+=amount;
			cout<<"["<<name<<"]入库"<<amount<<"件，当前库存："<<quantity<<endl;
		}
	}

	void stockOut(int amount)
	{
		if(amount>0 && amount<=quantity)
		{
			quantity-=amount;
			cout<<"["<<name<<"]出库"<<amount<<"件，当前库存："<<quantity<<endl;
		}
		else
		{
			cout<<"["<<name<<"]出库失败：库存不足或数量无效！"<<endl;
		}
	}

	virtual void show() const
	{
		cout<<"商品名称："<<name
			<<"| 数量："<<quantity
			<<"| 单价："<<uniPrice<<"元"
			<<"| 总价："<<TotalCost()<<"元"
			<<endl;
	}
};

class Food:public Product
{
private:
	int shelfLife;
public:
	Food(string n,int q,double u,int sL):Product(n,q,u),shelfLife(sL)
	{
		cout<<"Food构造函数"<<endl;
	}
	~Food()
	{
		cout<<"Food析构函数"<<endl;
	}
	double TotalCost() const
	{
		return uniPrice*quantity;
	}
	void show() const
	{
		Product::show();
		cout<<"->【食品属性】保质期："<<shelfLife<<"天\n"<<endl;
	}
};

class Stationery:public Product
{
private:
	string material;
public:
	Stationery(string n,int q,double u,string m):Product(n,q,u),material(m)
	{
		cout<<"Stationery构造函数"<<endl;
	}
	~Stationery()
	{
		cout<<"Stationery析构函数"<<endl;
	}
	double TotalCost() const
	{
		return uniPrice*quantity;
	}
	void show() const
	{
		Product::show();
		cout<<"->【文件属性】材质："<<material<<"\n"<<endl;
	}
};

class Instrument:public Product
{
private:
	string type;
public:
	Instrument(string n,int q,double u,string t):Product(n,q,u),type(t)
	{
		cout<<"Instrument构造函数"<<endl;
	}
	~Instrument()
	{
		cout<<"Instrument析构函数"<<endl;
	}
	double TotalCost() const
	{
		return uniPrice*quantity;
	}
	void show() const
	{
		Product::show();
		cout<<"->【乐器属性】类型："<<type<<"\n"<<endl;
	}
};

int main()
{
	//习题6-5.2，抽象类商品类
	// Product p("测试", 1, 10.0); // 错误：抽象类不能实例化

	Food milk("纯牛奶", 50, 3.5, 180);
	milk.stockIn(20);
	milk.stockOut(10);

	Stationery pen("中性笔", 100, 2.0, "塑料/金属");
	pen.stockOut(30);

	Instrument guitar("民谣吉他", 5, 1200.0, "弦乐器");
	guitar.stockIn(2);

	cout << "----------------" << endl;
	// 通过基类指针数组统一体现多态
	Product* items[3] = { &milk, &pen, &guitar };
	for (int i = 0; i < 3; i++)
	{
		items[i]->show();
	}
		
	return 0;
}