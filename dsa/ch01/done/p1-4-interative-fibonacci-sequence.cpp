#include <stdio.h>

void fibonacci(int n){
	int a[100];
	int i=0;
	if(n<=0){
		printf("n值错误\n");
		return;
	}
	else if(n==1){
		a[0]=1;
	}
	else{
		a[0]=a[1]=1;
		for(i=2;i<n;i++)
			a[i]=a[i-1]+a[i-2];
	}
	for(i=0;i<n;i++)
		printf("%d ",a[i]);
	printf("\n");
}

int main(int argc,char ** argv){
	//程序1-4，递推法实现斐波那契数列
	fibonacci(10);

	return 0;
}
