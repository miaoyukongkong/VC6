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

//判断给定的出栈序列 popped 是否能由入栈序列 pushed 经栈操作得到
int isValidPopSeq(ELEMType pushed[],ELEMType popped[],int n){
	SeqStack s;
	int i,j=0;
	ELEMType topVal,dummy;

	initStack(&s);
	for(i=0;i<n;i++){
		//1.按顺序将入栈序列元素压入栈中
		if(push(&s,pushed[i])==FALSE){
			return FALSE;
		}
		//2.只要栈肥非空，且栈顶元素等于当前期望的出栈元素，就连续出栈
		while(isEmpty(&s)==FALSE){
			gettop(&s,&topVal);
			if(topVal==popped[j]){
				pop(&s,&dummy);
				j++;
			}
			else{
				break;
			}
		}
	}
	//3.若所有元素均成功按序匹配出栈（栈空且j==n），则合法
	return isEmpty(&s);
}

//【新增】辅助打印数组序列
void printArray(ELEMType arr[], int n){
	int i;
	for(i = 0; i < n; i++){
		printf("%d ", arr[i]);
	}
}

int main(int argc,char ** argv){
	//习题3-5.4，出栈序列合法性验证
	ELEMType pushed[] = {1, 2, 3, 4, 5};
	ELEMType pop1[]   = {4, 5, 3, 2, 1};	//合法序列
	ELEMType pop2[]   = {4, 3, 5, 1, 2};	//非法序列（1在2底下，不可能比2先出）
	ELEMType pop3[]   = {3, 2, 5, 4, 1};	//合法序列
	int n = 5;

	printf("入栈序列: ");
	printArray(pushed, n);
	printf("\n\n");

	printf("测试序列 1: ");
	printArray(pop1, n);
	printf(" -> %s\n", isValidPopSeq(pushed, pop1, n) == TRUE ? "合法（可以得到）" : "非法（无法得到）");

	printf("测试序列 2: ");
	printArray(pop2, n);
	printf(" -> %s\n", isValidPopSeq(pushed, pop2, n) == TRUE ? "合法（可以得到）" : "非法（无法得到）");

	printf("测试序列 3: ");
	printArray(pop3, n);
	printf(" -> %s\n", isValidPopSeq(pushed, pop3, n) == TRUE ? "合法（可以得到）" : "非法（无法得到）");

	return 0;
}