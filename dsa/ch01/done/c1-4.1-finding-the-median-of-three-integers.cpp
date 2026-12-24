#include <stdio.h>

int findMedian(int a,int b,int c){
	if(a>b){
		if(b>c)
			return b;	//a>b>c
		else
			return (a>c) ? c : a;	//a>c>b,c>a>b
	}
	else{
		if(a>c)
			return a;	//b>a>c
		else
			return (b>c) ? c : b;	//b>c>a,c>b>a
	}
}

int main(int argc,char ** argv){
	//习题1-4.1，寻找三个整数的中间值
	int a,b,c;
	printf("请输入三个不同的整数：");
	if(scanf("%d %d %d",&a,&b,&c)==3)
		printf("中间值为：%d\n",findMedian(a,b,c));

	return 0;
}
