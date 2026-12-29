#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0
#define ERROR -1

//链式栈
typedef int ELEMType;
typedef struct node{
	ELEMType data;
	struct node *next;
}LinkStackNode;
typedef LinkStackNode * LinkStack;

//初始化栈
int initStack(LinkStack *mys){
	*mys=NULL;
	return TRUE;
}



//判断栈空
int isEmpty(LinkStack *mys){
	if(*mys==NULL) return TRUE;
	else return FALSE;
}

//入栈
int push(LinkStack *mys,ELEMType x){
	LinkStackNode *p;
	p=(LinkStackNode *)malloc(sizeof(LinkStackNode));
	if(p!=NULL){
		p->data=x;
		p->next=(*mys);
		(*mys)=p;
	}
	else{
		printf("栈满\n");
		return FALSE;
	}
	return TRUE;
}

//出栈
int pop(LinkStack *mys,ELEMType *x){
	LinkStackNode *temp;
	if(isEmpty(mys)==FALSE){
		*x=(*mys)->data;
		temp=(*mys);
		*mys=(*mys)->next;
		free(temp);
		return TRUE;
	}
	else{
		printf("栈空\n");
		return FALSE;
	}
}

//将栈清空
int clear(LinkStack *mys){
	int elem;
	while((*mys)!=NULL){
		pop(mys,&elem);
	}
	return TRUE;
}

//【新增】获取栈顶元素
int gettop(LinkStack *mys,ELEMType *x){
	if(isEmpty(mys)==FALSE){
		*x=(*mys)->data;
		return TRUE;
	}
	else{
		printf("栈空\n");
		return FALSE;
	}
}

//【新增】获取链栈元素个数
int getLength(LinkStack *mys){
	int count=0;
	LinkStackNode *p=*mys;
	while(p!=NULL){
		count++;
		p=p->next;
	}
	return count;
}

//【新增】遍历打印栈内元素（从栈顶到栈底）
void printStack(LinkStack *mys){
	LinkStackNode *p=*mys;
	if(isEmpty(mys)==TRUE){
		printf("当前链栈为空\n");
		return;
	}
	printf("链栈元素(栈顶->栈底): ");
	while(p!=NULL){
		printf("%d ", p->data);
		p=p->next;
	}
	printf("\n");
}

int main(int argc,char ** argv){
	//程序3-2，测试链式栈
	LinkStack s;
	ELEMType val;
	int i;

	//1. 初始化与判空测试
	initStack(&s);
	printf("初始化后，链栈是否为空: %s\n", isEmpty(&s) ? "是" : "否");

	//2. 批量入栈测试 (10, 20, 30, 40, 50)
	for(i=1; i<=5; i++){
		push(&s, i*10);
	}
	printf("入栈5个元素后，链栈长度: %d\n", getLength(&s));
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

	//5. 清空与空栈出栈边界测试
	clear(&s);
	printf("执行清空后，链栈长度: %d\n", getLength(&s));
	printf("尝试对空链栈执行出栈: ");
	pop(&s, &val);

	return 0;
}