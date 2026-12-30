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

//使用队列模拟的栈类型
typedef struct{
	SeqQueue P,Q;
}simuStack;
//typedef int ELEMType;

//初始化
int initsimuS(simuStack *simus){
	initQueue(&simus->P);
	initQueue(&simus->Q);
	return TRUE;
}

//清空栈
int clearsimuS(simuStack *simus){
	clear(&simus->P);
	clear(&simus->Q);
	return TRUE;
}

//判空
int isEmptysimuS(simuStack *simus){
	if(isEmpty(&simus->P)==TRUE && isEmpty(&simus->Q)==TRUE) return TRUE;
	else return FALSE;
}

//判满
int isFullsimuS(simuStack *simus){
	if(isFull(&simus->P)==TRUE) return TRUE;
	else return FALSE;
}

//求长度
int lengthsimuS(simuStack *simus){
	int length1;
	length1=(simus->P.rear - simus->P.front + maxSize) % maxSize;
	return length1;
}

//入栈
int pushsimuS(simuStack *simus,ELEMType x){
	if(isFull(&simus->P)==FALSE){
		enqueue(&simus->P,x);
		return TRUE;
	}
	return FALSE;
}

//出栈
int popsimuS(simuStack *simus,ELEMType *x){
	ELEMType temp;
	if(isEmpty(&simus->P)==TRUE) return FALSE;
	while(isEmpty(&simus->P)==FALSE){
		dequeue(&simus->P,&temp);
		if(isEmpty(&simus->P)==FALSE) enqueue(&simus->Q,temp);
	}
	*x=temp;
	printf("x=%d",*x);
	while(isEmpty(&simus->Q)==FALSE){
		dequeue(&simus->Q,&temp);
		enqueue(&simus->P,temp);
	}
	return TRUE;
}

//【新增】获取栈顶元素（不改变栈内状态）
int getTopsimuS(simuStack *simus,ELEMType *x){
	ELEMType temp;
	if(isEmpty(&simus->P)==TRUE) return FALSE;
	while(isEmpty(&simus->P)==FALSE){
		dequeue(&simus->P,&temp);
		enqueue(&simus->Q,temp);
	}
	*x=temp; //最后一个出队的就是栈顶
	while(isEmpty(&simus->Q)==FALSE){
		dequeue(&simus->Q,&temp);
		enqueue(&simus->P,temp);
	}
	return TRUE;
}

//【新增】打印模拟栈当前元素（栈底 -> 栈顶）
void printsimuS(simuStack *simus){
	int i;
	if(isEmptysimuS(simus)==TRUE){
		printf("当前模拟栈为空\n");
		return;
	}
	printf("模拟栈元素(栈底->栈顶): ");
	i=simus->P.front;
	while(i!=simus->P.rear){
		printf("%d ", simus->P.element[i]);
		i=(i+1)%maxSize;
	}
	printf("\n");
}

int main(int argc,char ** argv){
	//程序3-6，使用队列模拟栈
	simuStack mys;
	int i;
	ELEMType k=0;

	i=initsimuS(&mys);
	printf("length=%d\n",lengthsimuS(&mys));

	//1. 测试空栈出栈
	if(popsimuS(&mys,&k)==FALSE) printf("空\n");

	//2. 连续入栈 0~5（共6个元素）
	for(i=0;i<6;i++){
		if(pushsimuS(&mys,i)==FALSE) printf("满i=%d\n",i);
	}
	printf("length=%d\n",lengthsimuS(&mys));

	//3. 出栈 4 次（观察后进先出顺序：5, 4, 3, 2）
	for(i=0;i<4;i++){
		if(popsimuS(&mys,&k)==TRUE) printf("k=%d i=%d\n",k,i);
		else printf("空i=%d\n",i);
	}
	printf("\n");

	//4. 再连续入栈 6~9（共4个元素，此时栈内共有 0, 1, 6, 7, 8, 9）
	for(i=6;i<10;i++){
		if(pushsimuS(&mys,i)==FALSE) printf("满i=%d\n",i);
	}
	printf("length=%d\n",lengthsimuS(&mys));

	//5. 出栈 6 次（i=4 到 9，全部出栈：9, 8, 7, 6, 1, 0）
	for(i=4;i<10;i++){
		if(popsimuS(&mys,&k)==TRUE) printf("k=%d i=%d\n",k,i);
		else printf("空i=%d\n",i);
	}
	printf("\n");

	return 0;
}