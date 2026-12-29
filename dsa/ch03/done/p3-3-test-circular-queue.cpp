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

//【新增】获取队头元素
int getFront(SeqQueue *myq,ELEMType *x){
	if(isEmpty(myq)==TRUE){
		printf("队列为空\n");
		return FALSE;
	}
	*x=myq->element[myq->front];
	return TRUE;
}

//【新增】遍历打印队列元素（从队头到队尾）
void printQueue(SeqQueue *myq){
	int i;
	if(isEmpty(myq)==TRUE){
		printf("当前队列为空\n");
		return;
	}
	printf("队列元素(队头->队尾) [front=%d, rear=%d]: ", myq->front, myq->rear);
	i=myq->front;
	while(i!=myq->rear){
		printf("%d ", myq->element[i]);
		i=(i+1)%maxSize;
	}
	printf("\n");
}

int main(int argc,char ** argv){
	//程序3-3，测试循环队列
	SeqQueue q;
	ELEMType val;
	int i;

	//1. 初始化与判空测试
	initQueue(&q);
	printf("初始化后，队列是否为空: %s\n", isEmpty(&q) ? "是" : "否");

	//2. 批量入队测试 (10, 20, 30, 40, 50)
	for(i=1; i<=5; i++){
		enqueue(&q, i*10);
	}
	printf("入队5个元素后，队列长度: %d\n", length(&q));
	printQueue(&q);

	//3. 获取队头与出队测试
	if(getFront(&q, &val)==TRUE){
		printf("当前队头元素为: %d\n", val);
	}
	for(i=1; i<=2; i++){
		if(dequeue(&q, &val)==TRUE){
			printf("出队元素: %d\n", val);
		}
	}
	printQueue(&q);

	//4. 循环绕回测试（验证数组空间复用，防止假溢出）
	//继续入队 96 个元素（此时总共入队 101 个，超出 maxSize=100，必然触发下标绕回 0）
	for(i=6; i<=101; i++){
		enqueue(&q, i*10);
	}
	printf("批量补充入队后，队列是否已满: %s，当前长度: %d\n", isFull(&q) ? "是" : "否", length(&q));
	printf("当前指针位置: front=%d, rear=%d\n", q.front, q.rear);

	//5. 尝试对满队列继续入队（验证溢出拦截）
	printf("尝试向满队列入队 999: ");
	enqueue(&q, 999);

	//6. 清空与空队出队边界测试
	clear(&q);
	printf("清空后队列长度: %d，尝试出队: ", length(&q));
	dequeue(&q, &val);

	return 0;
}