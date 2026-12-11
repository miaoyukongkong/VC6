#include <iostream>
#include <string>
using namespace std;

//商品类
class Product
{
protected:
	string name;
	int quantity;
	double uniPrice;
	double totalPrice;
	//辅助函数，更新商品总价
	void updateTotal()
	{
		totalPrice=uniPrice*quantity;
	}
public:
	Product(string n,int q,double u):name(n),quantity(q),uniPrice(u)
	{
		updateTotal();
		cout<<"Product构造函数"<<endl;
	}
	//商品入库
	void stockIn(int amount)
	{
		if(amount>0)
		{
			quantity+=amount;
			updateTotal();
			cout<<"["<<name<<"]入库"<<amount<<"件，当前库存："<<quantity<<endl;
		}
	}
	//商品出库
	void stockOut(int amount)
	{
		if(amount>0 && amount<=quantity)
		{
			quantity-=amount;
			updateTotal();
			cout<<"["<<name<<"]出库"<<amount<<"件，当前库存："<<quantity<<endl;
		}
		else
		{
			cout<<"["<<name<<"]出库失败：库存不足或数量无效！"<<endl;
		}
	}
	void show()
	{
		cout<<"商品名称："<<name
			<<"| 数量："<<quantity
			<<"| 单价："<<uniPrice<<"元"
			<<"| 总价："<<totalPrice<<"元"
			<<endl;
	}
};

//食品类
class Food:public Product
{
private:
	//特有成员：保质期（天）
	int shelfLife;
public:
	Food(string n,int q,double u,int sL):Product(n,q,u),shelfLife(sL)
	{
		cout<<"Food构造函数"<<endl;
	}
	void show()
	{
		Product::show();
		cout<<"->【食品属性】保质期："<<shelfLife<<"天\n"<<endl;
	}
};

//文具类
class Stationery:public Product
{
private:
	//特有成员：材质
	string material;
public:
	Stationery(string n,int q,double u,string m):Product(n,q,u),material(m)
	{
		cout<<"Stationery构造函数"<<endl;
	}
	void show()
	{
		Product::show();
		cout<<"->【文具属性】材质："<<material<<endl;
	}
};

//乐器类
class Instrument:public Product
{
private:
	//特有成员：类型
	string type;
public:
	Instrument(string n,int q,double u,string t):Product(n,q,u),type(t)
	{
		cout<<"Instrument构造函数"<<endl;
	}
	void show()
	{
		Product::show();
		cout<<"->【乐器属性】类型："<<type<<endl;
	}
};

int main()
{
	//程序5-5.2，商品类
	// 1. 测试食品类
    Food milk("纯牛奶", 50, 3.5, 180);
    milk.stockIn(20);
    milk.stockOut(10);
    milk.show();

    // 2. 测试文具类
    Stationery pen("中性笔", 100, 2.0, "塑料/金属");
    pen.stockOut(30);
    pen.show();

    // 3. 测试乐器类
    Instrument guitar("民谣吉他", 5, 1200.0, "弦乐器");
    guitar.stockIn(2);
    guitar.show();
	
	return 0;
}