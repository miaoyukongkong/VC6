#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0
#define ERROR -1
#ifndef maxSize
#define maxSize 100
#endif

//顺序栈
typedef int ELEMType;
typedef struct{
	ELEMType element[maxSize];
	int top;
}SeqStack;

//初始化栈
int initStack(SeqStack *mys){
	mys->top=0;
	return TRUE;
}

//将栈清空
int clear(SeqStack *mys){
	mys->top=0;
	return TRUE;
}

//判断栈空
int isEmpty(SeqStack *mys){
	if(mys->top==0) return TRUE;
	else return FALSE;
}

//判断栈满
int isFull(SeqStack *mys){
	if(mys->top==maxSize) return TRUE;
	else return FALSE;
}

//入栈
int push(SeqStack *mys,ELEMType x){
	if(isFull(mys)==FALSE) mys->element[mys->top++]=x;
	else{
		printf("栈满\n");
		return FALSE;
	}
	return TRUE;
}

//出栈
int pop(SeqStack *mys,ELEMType *x){
	if(isEmpty(mys)==FALSE){
		*x=mys->element[--mys->top];
		return TRUE;
	}
	else{
		printf("栈空\n");
		return FALSE;
	}
}

//使用栈模拟的队列类型定义
typedef struct{
	SeqStack S,T;
}simuQueue;
//typedef int ELEMType;

//初始化
int initsimuQ(simuQueue *simuq){
	initStack(&simuq->S);
	initStack(&simuq->T);
	return TRUE;
}

//判空
int isEmptysimuQ(simuQueue *simuq){
	if(isEmpty(&simuq->S) && isEmpty(&simuq->T)) return TRUE;
	else return FALSE;
}

//判满
int isFullsimuQ(simuQueue *simuq){
	if(isFull(&simuq->S) &&!isEmpty(&simuq->T)) return TRUE;
	else return FALSE;
}

//入队
int enqueuesimuQ(simuQueue *simuq,ELEMType x){
	ELEMType temp;
	if(isFull(&simuq->S)==FALSE){
		push(&simuq->S,x);
		return TRUE;
	}
	else{
		if(isEmpty(&simuq->T)==TRUE){
			while(isEmpty(&simuq->S)==FALSE && isFull(&simuq->T)==FALSE){
				pop(&simuq->S,&temp);
				push(&simuq->T,temp);
			}
			if(isEmpty(&simuq->S)==FALSE) return FALSE;
			else push(&simuq->S,x);
			return TRUE;
		}
		else return FALSE;
	}
}

//出队
int dequeuesimuQ(simuQueue *simuq,ELEMType *x){
	ELEMType temp;
	if(isEmpty(&simuq->T)==FALSE){
		pop(&simuq->T,x);
		return TRUE;
	}
	if(isEmpty(&simuq->S)==TRUE){
		return FALSE;
	}
	while(isEmpty(&simuq->S)==FALSE && isFull(&simuq->T)==FALSE){
		pop(&simuq->S ,&temp);
		push(&simuq->T,temp);
	}
	pop(&simuq->T,x);
	return TRUE;
}

//【新增】清空模拟队列
int clearsimuQ(simuQueue *simuq){
	clear(&simuq->S);
	clear(&simuq->T);
	return TRUE;
}

//【新增】求模拟队列当前元素个数
int lengthsimuQ(simuQueue *simuq){
	return simuq->S.top + simuq->T.top;
}

//【新增】获取模拟队列的队头元素（不改变元素顺序）
int getFrontsimuQ(simuQueue *simuq,ELEMType *x){
	ELEMType temp;
	if(isEmptysimuQ(simuq)==TRUE) return FALSE;
	if(isEmpty(&simuq->T)==TRUE){
		while(isEmpty(&simuq->S)==FALSE && isFull(&simuq->T)==FALSE){
			pop(&simuq->S,&temp);
			push(&simuq->T,temp);
		}
	}
	*x = simuq->T.element[simuq->T.top - 1];
	return TRUE;
}

//【新增】遍历打印模拟队列（从队头到队尾：先倒序打印T，再正序打印S）
void printsimuQ(simuQueue *simuq){
	int i;
	if(isEmptysimuQ(simuq)==TRUE){
		printf("当前模拟队列为空\n");
		return;
	}
	printf("模拟队列(队头->队尾) [T人数:%d, S人数:%d]: ", simuq->T.top, simuq->S.top);
	//T的栈顶是队头，所以从栈顶向栈底遍历
	for(i = simuq->T.top - 1; i >= 0; i--){
		printf("%d ", simuq->T.element[i]);
	}
	//S的栈底是较早入队的，所以从栈底向栈顶遍历
	for(i = 0; i < simuq->S.top; i++){
		printf("%d ", simuq->S.element[i]);
	}
	printf("\n");
}

int main(int argc,char ** argv){
	//程序3-5，使用栈模拟队列
	simuQueue q;
	ELEMType val;
	int i;

	//1. 初始化与判空测试
	initsimuQ(&q);
	printf("初始化后，队列是否为空: %s\n", isEmptysimuQ(&q) ? "是" : "否");

	//2. 常规入队与查看队头测试 (10, 20, 30, 40)
	for(i=1; i<=4; i++){
		enqueuesimuQ(&q, i*10);
	}
	printsimuQ(&q);
	if(getFrontsimuQ(&q, &val)==TRUE){
		printf("当前队头元素为: %d\n", val);
	}

	//3. 出队与交叉入队测试（验证FIFO先进先出顺序）
	dequeuesimuQ(&q, &val);
	printf("出队一个元素: %d\n", val);
	enqueuesimuQ(&q, 50);
	printsimuQ(&q);

	//4. 容量上限与“假满/真满”边界测试
	//清空后连续入队 2*maxSize (200) 个元素：
	//前100个填满S -> 第101个触发S倒入T并存入S -> 直至S和T全满(共200个)
	clearsimuQ(&q);
	for(i=1; i<=2*maxSize; i++){
		if(enqueuesimuQ(&q, i)==FALSE){
			printf("第 %d 个元素入队失败\n", i);
		}
	}
	printf("连续入队 %d 个元素后，队列长度: %d，是否已满: %s\n", 
		2*maxSize, lengthsimuQ(&q), isFullsimuQ(&q) ? "是" : "否");

	//尝试在真满状态（S满且T不空）下继续入队
	printf("尝试继续入队 999: %s\n", enqueuesimuQ(&q, 999) ? "成功" : "失败（队列已真满）");

	//5. 清空与空队出队测试
	clearsimuQ(&q);
	printf("清空后队列长度: %d，尝试出队: %s\n", 
		lengthsimuQ(&q), dequeuesimuQ(&q, &val) ? "成功" : "失败（队列为空）");

	return 0;
}