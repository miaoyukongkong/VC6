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

//获取栈顶元素
int gettop(SeqStack *mys,ELEMType *x){
	if(isEmpty(mys)==FALSE){
		*x=mys->element[mys->top-1];
		return TRUE;
	}
	else{
		printf("栈空\n");
		return FALSE;
	}
}

//获取栈中元素个数
int getLength(SeqStack *mys){
	return mys->top;
}

//从栈底到栈顶遍历打印栈内元素
void printStack(SeqStack *mys){
	int i;
	if(isEmpty(mys)==TRUE){
		printf("栈空\n");
		return;
	}
	printf("栈内元素（栈底→栈顶）：");
	for(i=0;i<mys->top;i++){
		printf("%d ",mys->element[i]);
	}
	printf("\n");
}

int main(int argc,char ** argv){
	//程序3-1，测试顺序栈
	SeqStack s;
	ELEMType val;
	int i;

	//1. 初始化与判空测试
	initStack(&s);
	printf("初始化后，栈是否为空: %s\n", isEmpty(&s) ? "是" : "否");

	//2. 批量入栈测试 (10, 20, 30, 40, 50)
	for(i=1; i<=5; i++){
		push(&s, i*10);
	}
	printf("入栈5个元素后，栈长度: %d\n", getLength(&s));
	printStack(&s);

	//3. 获取栈顶测试
	if(gettop(&s, &val)==TRUE){
		printf("当前栈顶元素为: %d\n", val);
	}

	//4. 出栈测试
	if(pop(&s, &val)==TRUE){
		printf("出栈一个元素: %d\n", val);
	}
	printStack(&s);

	//5. 清空与异常边界测试
	clear(&s);
	printf("执行清空后，栈长度: %d\n", getLength(&s));
	printf("尝试对空栈执行出栈: ");
	pop(&s, &val);

	return 0;
}