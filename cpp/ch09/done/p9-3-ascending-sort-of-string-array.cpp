#include <iostream>
#include <string>
using namespace std;

template<class T>
void Swap(T &x, T &y)
{
	T tmp=x;
	x=y;
	y=tmp;
}

template<typename T>
int myCompare(const T &left,const T &right)
{
	if(left<right)
		return -1;
	else if(right<left)
		return 1;
	else
		return 0;
}

int main()
{
	//³ÌÐò9-3£¬×Ö·û´®Êý×éÉýÐòÅÅÁÐ
	string arraystring[10]={"shang","xia","zuo","you","qian","hou","dong","xi","nan","bei"};
	int j;
	string temp;
	for(int i=1;i<10;i++)
	{
		j=i;
		while(j>0 && myCompare<string>(arraystring[j-1],arraystring[j])>0)
		{
			Swap(arraystring[j-1],arraystring[j]);
			j--;
		}
	}
	for(int k=0;k<10;k++)
		cout<<arraystring[k]<<",";
	cout<<endl;

	return 0;
}