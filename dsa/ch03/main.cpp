#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0
#define ERROR -1
#ifndef maxSize
#define maxSize 100
#endif

//顺序队列
typedef int ELEMType;
typedef struct{
	ELEMType element[maxSize];
	int front,rear;
}SeqQueue;

//初始化
int initQueue(SeqQueue *myq){
	myq->front=0;
	myq->rear=0;
	return TRUE;
}

//清空
int clear(SeqQueue *myq){
	myq->front=myq->rear;
	return TRUE;
}

//判断空
int isEmpty(SeqQueue *myq){
	if(myq->front==myq->rear) return TRUE;
	else return FALSE;
}

//判断满
int isFull(SeqQueue *myq){
	if((myq->rear+1)%maxSize==myq->front) return TRUE;
	else return FALSE;
}

//求长度
int length(SeqQueue *myq){
	return (myq->rear-myq->front+maxSize)%maxSize;
}

//入队
int enqueue(SeqQueue *myq,ELEMType x){
	if(isFull(myq)==TRUE){
		printf("队列已满\n");
		return FALSE;
	}
	myq->element[myq->rear]=x;
	myq->rear=(myq->rear+1)%maxSize; //取模后写回，防止指针一直递增
	return TRUE;
}

//出队
int dequeue(SeqQueue *myq,ELEMType *x){
	if(isEmpty(myq)==TRUE){
		printf("队列为空\n");
		return FALSE;
	}
	*x=myq->element[myq->front];
	myq->front=(myq->front+1)%maxSize; //取模后写回
	return TRUE;
}

//输出n个空格
void printBlank(int n){
	int i;
	for(i=0;i<n;i++) printf(" ");
}

//输出杨辉三角形
void yangTri(int n){
	SeqQueue myq;
	int i,j,k,first,second,add;
	initQueue(&myq);
	printBlank(n-1);
	printf("	1\n");				//直接输出第一行
	enqueue(&myq,1);				//第二行的左1入队
	for(i=2;i<=n;i++){				//输出第二行至第n行
		enqueue(&myq,1);
		first=1;
		dequeue(&myq,&first);
		printBlank(n-i);
		printf("%d ",first);			//输出本行左1
		for(j=1;j<i-1;j++){			//输出中间部分
			dequeue(&myq,&second);
			add=first+second;
			printf("%d ",add);		//输出前一行左上、右上的值之和
			enqueue(&myq,add);
			first=second;
		}
		printf("%d",1);				//输出本行右1
		enqueue(&myq,1);			//下一行右1入队
		printf("\n");
	}
}


int main(int argc,char ** argv){
	//程序3-10，输出杨辉三角形
	int n;
	printf("输出的杨辉三角形的行数n是：");
	scanf("%d",&n);
	yangTri(n);

	return 0;
}