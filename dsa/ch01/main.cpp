#include <stdio.h>

void printFibonacci(int n){
	if(n<=0){
		printf("请输入正整数！\n");
		return;
	}

	//仅使用常数个变量，空间复杂度为O(1)
	//使用long long防止项数较大时（超过第46项）int溢出
	//VC6 中使用 __int64 代替 long long 防止溢出
	__int64 prev2=1;	//第i-2项
	__int64 prev1=1;	//第i-1项
	__int64 curr=0;	//第i项

	for(int i=1;i<=n;i++){
		if(i==1 || i==2)
			printf("1 ");
		else{
			curr=prev2+prev1;
			printf("%I64d ",curr);
			//滚动更新前两项
			prev2=prev1;
			prev1=curr;
		}
	}
	printf("\n");
}

int main(int argc,char ** argv){
	//习题1-4.2，列出斐波那契数列的前n项
	int n;
	printf("请输入正整数n：");
	if(scanf("%d",&n)==1){
		printf("斐波那契数列的前%d项为：\n",n);
		printFibonacci(n);
	}

	return 0;
}
