#include <stdio.h>

int fact(int n){
	if(n==0)
		return 1;
	else 
		return n*fact(n-1);
}

int main(int argc,char ** argv){
	//程序1-5，递归法求阶乘
	int n;
	printf("请输入一个正整数，按回车键结束\n");
	scanf("%d",&n);
	if(n<0)
		printf("不能输入负数\n");
	else
		printf("%d的阶乘是%d\n",n,fact(n));

	return 0;
}
