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

int checkBalance(char *str){
	SeqStack mys;
	int isBalanced=1,inputchar=0,stackchar=0;
	initStack(&mys);
	while(*str !='\0' && isBalanced){
		switch(*str){
		case '(':case '[':case '{':
			push(&mys,*str);
			break;
		case ')':
			if(isEmpty(&mys)==TRUE)
				isBalanced=0;
			else{
				pop(&mys,&stackchar);
				if(stackchar != '('){
					printf("不平衡的符号：%c和%c\n",stackchar,*str);
					isBalanced=0;
				}
			}
			break;
		case']':
			if(isEmpty(&mys)==TRUE)
				isBalanced=0;
			else{
				pop(&mys,&stackchar);
				if(stackchar != '['){
					printf("不平衡的符号：%c和%c\n",stackchar,*str);
					isBalanced=0;
				}
			}
			break;
		case'}':
			if(isEmpty(&mys)==TRUE)
				isBalanced=0;
			else{
				pop(&mys,&stackchar);
				if(stackchar != '{'){
					printf("不平衡的符号：%c和%c\n",stackchar,*str);
					isBalanced=0;
				}
			}
			break;
		default: break;
		}
		str++;
	}
	if(!isEmpty(&mys)) isBalanced=0;
	if(isBalanced) printf("括号平衡。\n");
	else printf("括号不平衡。\n");
	return isBalanced;
}

int main(int argc,char ** argv){
	//程序3-7，括号的匹配检查
	char inputstr[100],result[100];
	printf("请输入表达式：");
	scanf("%s",inputstr);
	printf("result=%s",inputstr);
	printf("=%d\n",checkBalance(inputstr));

	return 0;
}