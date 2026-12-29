#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0
#define ERROR -1

//链式队列
typedef int ELEMType;
typedef struct node{
	ELEMType data;
	struct node *next;
}LinkQueueNode;
typedef struct{
	LinkQueueNode *front,*rear;
}LinkQueue;

//初始化
int initQueue(LinkQueue *myq){
	(*myq).front=NULL;
	(*myq).rear=NULL;
	return TRUE;
}

//清空
int clear(LinkQueue *myq){
	LinkQueueNode *temp;
	int counter=0;
	temp=(*myq).front;
	while(temp!=NULL){
		(*myq).front=(*myq).front->next;
		free(temp);
		temp=(*myq).front;
		counter++;
	}
	(*myq).front=NULL;
	(*myq).rear=NULL;
	return TRUE;
}

//判断空
int isEmpty(LinkQueue *myq){
	if((*myq).front==NULL && (*myq).rear==NULL) return TRUE;
	else return FALSE;
}

//入队
int enqueue(LinkQueue *myq,ELEMType x){
	LinkQueueNode *temp;
	temp=(LinkQueueNode *)malloc(sizeof(LinkQueueNode));
	if(temp==NULL) return FALSE;
	temp->data=x;
	temp->next=NULL;
	if((*myq).front==NULL){		//处理第一个元素
		(*myq).front=temp;
		(*myq).rear=temp;
	}
	else{						//处理非第一个元素
		(*myq).rear->next=temp;
		(*myq).rear=temp;
	}
	return TRUE;
}

//出队
int dequeue(LinkQueue *myq,ELEMType *x){
	LinkQueueNode *temp;
	if(isEmpty(myq)==TRUE){
		printf("队列为空\n");
		return FALSE;
	}
	*x=(*myq).front->data;
	temp=(*myq).front;
	(*myq).front=temp->next;
	if((*myq).front==NULL){		//最后一个元素出队
		(*myq).rear=NULL;
	}
	free(temp);
	return TRUE;
}

//【新增】获取队头元素
int getFront(LinkQueue *myq,ELEMType *x){
	if(isEmpty(myq)==TRUE){
		printf("队列为空\n");
		return FALSE;
	}
	*x=(*myq).front->data;
	return TRUE;
}

//【新增】获取队列元素个数
int getLength(LinkQueue *myq){
	int count=0;
	LinkQueueNode *p=(*myq).front;
	while(p!=NULL){
		count++;
		p=p->next;
	}
	return count;
}

//【新增】遍历打印队列元素（从队头到队尾）
void printQueue(LinkQueue *myq){
	LinkQueueNode *p=(*myq).front;
	if(isEmpty(myq)==TRUE){
		printf("当前链队为空\n");
		return;
	}
	printf("链队元素(队头->队尾): ");
	while(p!=NULL){
		printf("%d ", p->data);
		p=p->next;
	}
	printf("\n");
}

int main(int argc,char ** argv){
	//程序3-4，测试链式队列
	LinkQueue q;
	ELEMType val;
	int i;

	//1. 初始化与判空测试
	initQueue(&q);
	printf("初始化后，链队是否为空: %s\n", isEmpty(&q) ? "是" : "否");

	//2. 批量入队测试 (10, 20, 30)
	for(i=1; i<=3; i++){
		enqueue(&q, i*10);
	}
	printf("入队3个元素后，链队长度: %d\n", getLength(&q));
	printQueue(&q);

	//3. 获取队头与全部出队测试（重点验证最后一个元素出队时 rear 是否正确置 NULL）
	if(getFront(&q, &val)==TRUE){
		printf("当前队头元素为: %d\n", val);
	}
	while(isEmpty(&q)==FALSE){
		if(dequeue(&q, &val)==TRUE){
			printf("出队元素: %d\n", val);
		}
	}
	printf("全部出队后，链队是否为空: %s\n", isEmpty(&q) ? "是" : "否");

	//4. 空队出队异常边界测试
	printf("尝试对空链队执行出队: ");
	dequeue(&q, &val);

	//5. 出空后再次入队与清空测试
	enqueue(&q, 100);
	enqueue(&q, 200);
	printf("重新入队2个元素后，");
	printQueue(&q);
	clear(&q);
	printf("执行清空后，链队长度: %d\n", getLength(&q));

	return 0;
}