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

//运算符优先级定义与获取
char oper[]={'+','-','*','/','%','(',')','#'};
int innerpri[]={3,3,5,5,5,1,-1,0};
int outpri[]={2,2,4,4,4,8,1,-1};
int innerpriv(char c){		//获得运算符的栈内优先级
	int i;
	for(i=0;i<sizeof(oper)/sizeof(char);i++){
		if(c==oper[i]) return innerpri[i];
	}
	return -2;				//没有定义运算符
}
int outpriv(char c){		//获取运算符的栈外优先级
	int i;
	for(i=0;i<sizeof(oper)/sizeof(char);i++){
		if(c==oper[i]) return outpri[i];
	}
	return -2;				//没有定义运算符
}

//将中缀表达式转换为后缀表达式
int expression(char *input,char *result){
	SeqStack mys;
	int counter=0,stackchar=0;
	char *p=input;
	initStack(&mys);
	push(&mys,'#');			//特殊栈底，减少判空次数
	while(isEmpty(&mys)==FALSE && *p!='\0'){
		switch(*p){
		case'+':
		case'-':
		case'*':
		case'/':
		case'%':
		case'(':
		case')':
		case'#':
			pop(&mys,&stackchar);
			if(innerpriv(stackchar)<outpriv(*p)){			//栈外符号优先级高，入栈
				push(&mys,stackchar);
				push(&mys,*p);
				++p;
			}else if(innerpriv(stackchar)>outpriv(*p)){		//栈内符号优先级高，输出
				result[counter++]=stackchar;
				result[counter++]=' ';
			}else{
				if(stackchar=='(') ++p;
			}
			break;
		case'0':
		case'1':
		case'2':
		case'3':
		case'4':
		case'5':
		case'6':
		case'7':
		case'8':
		case'9':
			result[counter++]=*p++;
			while(*p>='0' && *p<='9')						//若下一个字符是数字，则处理
				result[counter++]=*p++;
			result[counter++]=' ';
			break;
		default:
			++p;
			break;
		}
	}
	while(isEmpty(&mys)==FALSE){
		pop(&mys,&stackchar);
		if(stackchar != '#' && stackchar !='('){
			result[counter++]=stackchar;
			result[counter++]=' ';
		}
	}
	result[counter]='\0';
	return 0;
}

//计算后缀表达式
int calexpree(char *str){
	SeqStack operstack;
	int tempvalue,loper,roper,result;
	initStack(&operstack);
	while(*str != '\0'){
		if(*str>='0' && *str<='9'){			//数字
			tempvalue=*str-'0';
			str++;
			while(*str>='0' && *str<='9')
				tempvalue=tempvalue*10+*str++-'0';
			push(&operstack,tempvalue);		//操作数入栈
		}
		else{
			switch(*str){					//运算符，进行计算
			case'+':
				pop(&operstack,&roper);		//右操作数出栈
				pop(&operstack,&loper);		//左操作数出栈
				result=loper+roper;			//执行：左操作数+右操作数
				push(&operstack,result);
				break;
			case'-':
				pop(&operstack,&roper);		//右操作数出栈
				pop(&operstack,&loper);		//左操作数出栈
				result=loper-roper;			//执行：左操作数-右操作数
				push(&operstack,result);
				break;
			case'*':
				pop(&operstack,&roper);		//右操作数出栈
				pop(&operstack,&loper);		//左操作数出栈
				result=loper*roper;			//执行：左操作数*右操作数
				push(&operstack,result);
				break;
			case'/':
				pop(&operstack,&roper);		//右操作数出栈
				pop(&operstack,&loper);		//左操作数出栈
				if(roper==0){
					printf("错误：除数不能为0\n");
					return ERROR;
				}
				result=loper/roper;			//执行：左操作数/右操作数
				push(&operstack,result);
				break;
			case'%':
				pop(&operstack,&roper);		//右操作数出栈
				pop(&operstack,&loper);		//左操作数出栈
				if(roper==0){
					printf("错误：取余除数不能为0\n");
					return ERROR;
				}
				result=loper%roper;			//执行：左操作数%右操作数
				push(&operstack,result);
				break;
			}
		}
		str++;
	}
	if(isEmpty(&operstack)==FALSE){
		pop(&operstack,&result);
	}
	return result;
}


int main(int argc,char ** argv){
	//程序3-9，将中缀表达式转换为后缀表达式并计算
	char input[100];
	char postfix[200];
	int i, ans;

	//1. 内置多组测试用例（覆盖优先级、括号嵌套、多位数、取余运算）
	char *testCases[] = {
		"12 + (30 - 5) * 2 - 18 / 3",   // 预期: 12 + 50 - 6 = 56
		"((15 / (7 - (1 + 1))) * 3) - 2", // 预期: (15 / 5 * 3) - 2 = 7
		"100 % 7 + 25 * 4"                // 预期: 2 + 100 = 102
	};

	printf("====== 内置表达式转换与计算测试 ======\n");
	for(i = 0; i < 3; i++){
		expression(testCases[i], postfix);
		ans = calexpree(postfix);
		printf("中缀表达式: %s\n", testCases[i]);
		printf("后缀表达式: %s\n", postfix);
		printf("计算结果  : %d\n\n", ans);
	}

	//2. 交互式手动输入测试
	printf("====== 手动输入测试 ======\n");
	printf("请输入中缀表达式（支持整数、+ - * / %% 和括号）: ");
	if(fgets(input, sizeof(input), stdin) != NULL){
		expression(input, postfix);
		ans = calexpree(postfix);
		printf("后缀表达式: %s\n", postfix);
		printf("计算结果  : %d\n", ans);
	}

	return 0;
}