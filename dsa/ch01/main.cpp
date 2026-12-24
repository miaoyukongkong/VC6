#include <stdio.h>

int MaxSeq(int A[],int n,int C[]){
	int MaxSum=0,sum=0,i,count=0;
	//子数组的起点为C[0],终点为C[1]
	C[0]=C[1]=0;
	for(i=0;i<n;i++){
		sum+=A[i];
		//子数组的长度
		count++;
		if(sum>MaxSum){
			MaxSum=sum;
			C[1]=i;
			C[0]=C[1]-count+1;
		}
		if(sum<0){
			sum=0;
			count=0;
		}
	}
	if(MaxSum<0){
		C[0]=C[1]=0;
		return 0;
	}
	return MaxSum;
}

int main(int argc,char ** argv){
	//程序1-6，动态规划法求最大子序列和
	int A[]={1,3,-4,5,-6,4,6,-3,-2,6};
	int C[2];
	int n=sizeof(A)/sizeof(int);
	int sum=MaxSeq(A,n,C);
	if(sum>0)
		printf("最大子数组和为：%d从A[%d]到A[%d]\n",sum,C[0],C[1]);
	else
		printf("全部数据均为负数，最大子数组和为0\n");

	return 0;
}
