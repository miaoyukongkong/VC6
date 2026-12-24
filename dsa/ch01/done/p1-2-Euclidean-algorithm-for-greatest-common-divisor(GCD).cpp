#include <stdio.h>
#include <stdlib.h>

//迭代法求最大公约数(GCD)
int gcd(int a,int b){
	//取绝对值，确保输入负数时也能得到正的最大公约数
	a=abs(a);
	b=abs(b);

	while(b != 0){
		int r=a%b;//计算余数
		a=b;//除数变为新的被除数
		b=r;//余树变为新的除数
	}
	return a;//当余树为0时，a即为最大公约数
}

int main(){
	//程序1-2，辗转相除法（欧几里得算法）求最大公约数
	int num1,num2;
	printf("请输入两个整数（用空格分隔）：");
	if(scanf("%d %d",&num1,&num2)!=2){
		printf("输入格式错误！\n");
		return 1;
	}
	int resultGcd=gcd(num1,num2);
	printf("%d和%d的最大公约数（GCD）为：%d\n:",num1,num2,resultGcd);

	return 0;
}
