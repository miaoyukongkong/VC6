#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

//西文格式的月份
string Months[13]={"","Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};

int main()
{
	//程序7-14，日期格式转换
	char ch;
	int year,month,day;
	//取输入流的第1个字符查看
	while((ch=cin.peek())!=EOF)
	{
		//处理西文格式：Dec 24 2011
		if(ch>='A' && ch<='Z')
		{
			string sMonth;
			//接收：月、日、年
			cin>>sMonth>>day>>year;
			//查找月份完成替换
			for(month=0;month<12 && sMonth!=Months[month];++month);
		}
		//处理中文格式：2011.12.24
		else
		{
			cin>>year;
			//使用ignore跳过'.'，然后接收月
			cin.ignore()>>month;
			//跳过'.'，然后接收日
			cin.ignore()>>day;
			//以上3条语句等价于：cin>>year>>ch>>month>>ch>>day;
		}
		//跳过\n
		cin.ignore();
		cout<<setfill('0')<<setw(2)<<month;
		cout<<"-"<<setw(2)<<day<<"-"<<setw(4)<<year<<endl;
	}
	
	return 0;
}