#include <stdio.h>
#define TRUE 1
#define FALSE 0
#define ERROR -1
#ifndef maxSize
#define maxSize 100
#endif

typedef int ELEMType;
typedef struct{
	ELEMType element[maxSize];
	int n;
}SeqList;
typedef SeqList LinearList;
typedef int Position;

//初始化顺序表
int initList(SeqList * L){
	L->n=0;
	return TRUE;
}

//表置空
int clear(SeqList * L){
	L->n=0;
	return TRUE;
}

//判断表是否为空
isEmpty(SeqList * L){
	if(L->n==0) return TRUE;
	else return FALSE;
}

//判断表是否已满
isFull(SeqList * L){
	if(L->n==maxSize) return TRUE;
	else return FALSE;
}

//获取表长度
int length(SeqList * L){
	return L->n;
}

//插入元素
int insertList(SeqList * L,Position pos,ELEMType x){
	if(isFull(L)==TRUE) return FALSE;
	if(pos<0 || pos>L->n) return ERROR;
	int i;
	for(i=L->n;i>pos;i--){
		L->element[i]=L->element[i-1];
	}
	L->element[pos]=x;
	L->n++;
	return TRUE;
}

//删除元素
int removeList(SeqList * L,Position pos,ELEMType * x){
	if(isEmpty(L)==TRUE) return FALSE;
	if(pos<0 || pos>=L->n) return ERROR;
	*x=L->element[pos];
	int i;
	for(i=pos;i<L->n-1;i++){
		L->element[i]=L->element[i+1];
	}
	L->n--;
	return TRUE;
}

//赋值
int setValue(SeqList * L,Position pos,ELEMType x){
	if(pos>=0 && pos<L->n){
		L->element[pos]=x;
		return TRUE;
	}
	return FALSE;
}

//取值
int getValue(SeqList * L,Position pos,ELEMType *x){
	if(pos>=0 && pos<L->n){
		*x=L->element[pos];
		return TRUE;
	}
	return FALSE;
}

//查找第一次出现的位置
int findPos(SeqList * L,ELEMType x){
	int i;
	for(i=0;i<L->n;i++)
		if(L->element[i]==x) return i;
	return ERROR;
}

//打印元素
void display(SeqList * L){
	int i;
	if(isEmpty(L)==TRUE) printf("这是一个空顺序表。\n");
	else{
		printf("这是一个含%d个元素的顺序表：\n",length(L));
		for(i=0;i<L->n;i++)
			printf("%d ", L->element[i]);
		printf("\n");
	}
}

void swap(ELEMType *x,ELEMType *y)
{
	ELEMType temp;
	temp=*x;
	*x=*y;
	*y=temp;
}

//顺序表逆置
int reverse(SeqList * L)
{
	int i,len=L->n;
	if(len==0) return TRUE;		//空表，直接返回
	for(i=0;i<len/2;i++)
		swap(&(L->element[i]),&(L->element[len-i-1]));
	return TRUE;
}


int main(int argc,char ** argv)
{
	//程序2-3，顺序表逆置
	SeqList listtest;
	int i,temp;
	if(initList(&listtest)==FALSE)
	{
		printf("初始化失败\n");
		return 0;
	}else printf("完成初始化\n");
	for(i=0;i<6;i++)
		if(!insertList(&listtest,i,2*i)) printf("插入错误\n");
	display(&listtest);
	if(!reverse(&listtest)) printf("逆置出错\n");
	display(&listtest);

	return 0;
}
