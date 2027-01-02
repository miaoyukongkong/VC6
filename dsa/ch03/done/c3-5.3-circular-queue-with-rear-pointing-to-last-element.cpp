#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0
#define ERROR -1
#ifndef maxSize
#define maxSize 100
#endif

//循环队列（rear指向队尾元素本身，牺牲一个存储单元区分空和满）
typedef int ELEMType;
typedef struct {
	ELEMType element[maxSize];
	int front,rear;
}SeqQueue;

//初始化
int initQueue(SeqQueue *myq){
	myq->front=0;
	myq->rear=maxSize-1;
	return TRUE;
}

//清空
int clear(SeqQueue *myq){
	myq->front=(myq->rear+1)%maxSize;
	return TRUE;
}

//判断空
int isEmpty(SeqQueue *myq){
	if((myq->rear+1)%maxSize==myq->front) return TRUE;
	else return FALSE;
}

//判断满
int isFull(SeqQueue *myq){
	if((myq->rear+2)%maxSize==myq->front) return TRUE;
	else return FALSE;
}

//求长度
int length(SeqQueue *myq){
	if(isEmpty(myq)==TRUE) return 0;
	return (myq->rear - myq->front +1 +maxSize)%maxSize;
}

//入队，先移动rear指针，再存入元素
int enqueue(SeqQueue *myq,ELEMType x){
	if(isFull(myq)==TRUE){
		printf("队列已满\n");
		return FALSE;
	}
	myq->rear=(myq->rear+1)%maxSize;
	myq->element[myq->rear]=x;
	return TRUE;
}

//出队，先取出front元素，再移动front指针
int dequeue(SeqQueue *myq,ELEMType *x){
	if(isEmpty(myq)==TRUE){
		printf("队列为空\n");
		return FALSE;
	}
	*x=myq->element[myq->front];
	myq->front=(myq->front+1)%maxSize;
	return TRUE;
}

//获取队头元素
int getFront(SeqQueue *myq,ELEMType *x){
	if(isEmpty(myq)==TRUE){
		printf("队列为空\n");
		return FALSE;
	}
	*x=myq->element[myq->front];
	return TRUE;
}

//【新增】获取队尾元素（此时可直接通过 rear 访问）
int getRear(SeqQueue *myq,ELEMType *x){
	if(isEmpty(myq)==TRUE){
		printf("队列为空\n");
		return FALSE;
	}
	*x=myq->element[myq->rear];
	return TRUE;
}

//遍历打印队列元素（从队头到队尾）
void printQueue(SeqQueue *myq){
	int i,len,count;
	if(isEmpty(myq)==TRUE){
		printf("当前队列为空 [front=%d, rear=%d]\n", myq->front, myq->rear);
		return;
	}
	printf("队列元素(队头->队尾) [front=%d, rear=%d]: ", myq->front, myq->rear);
	len=length(myq);
	i=myq->front;
	for(count=0; count<len; count++){
		printf("%d ", myq->element[i]);
		i=(i+1)%maxSize;
	}
	printf("\n");
}

int main(int argc,char ** argv){
	//习题3-5.3，循环队列rear指针指向队尾元素
	SeqQueue q;
	ELEMType val;
	int i;

	//1. 初始化与判空测试
	initQueue(&q);
	printf("初始化后: front=%d, rear=%d, 是否为空: %s\n", q.front, q.rear, isEmpty(&q) ? "是" : "否");

	//2. 批量入队测试 (10, 20, 30, 40, 50)
	for(i=1; i<=5; i++){
		enqueue(&q, i*10);
	}
	printf("入队5个元素后，队列长度: %d\n", length(&q));
	printQueue(&q);

	//3. 获取队头与队尾元素测试
	if(getFront(&q, &val)==TRUE){
		printf("当前队头元素为: %d\n", val);
	}
	if(getRear(&q, &val)==TRUE){
		printf("当前队尾元素为: %d\n", val);
	}

	//4. 出队测试
	for(i=1; i<=2; i++){
		if(dequeue(&q, &val)==TRUE){
			printf("出队元素: %d\n", val);
		}
	}
	printQueue(&q);

	//5. 填满队列与满队边界测试（最多存 maxSize - 1 = 99 个元素）
	for(i=6; i<=101; i++){
		enqueue(&q, i*10);
	}
	printf("补充入队至满后: 是否已满=%s, 长度=%d, front=%d, rear=%d\n", 
		isFull(&q) ? "是" : "否", length(&q), q.front, q.rear);

	printf("尝试向满队列继续入队 999: ");
	enqueue(&q, 999);

	//6. 清空与空队出队边界测试
	clear(&q);
	printf("清空后队列长度: %d, front=%d, rear=%d, 尝试出队: ", length(&q), q.front, q.rear);
	dequeue(&q, &val);

	return 0;
}