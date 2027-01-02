#include <stdio.h>
#include <stdlib.h>

#ifndef maxSize
#define maxSize 100
#endif

//对顶栈的定义
typedef int ELEMType;				//以int类型为例
typedef struct{
	ELEMType element[maxSize];
	int lefttop,righttop;			//两个栈顶位置
}SeqTopStack;


//初始化对顶栈
//lefttop 和 righttop 均指向各自的下一个空闲入栈位置
int initStack(SeqTopStack *mys){
	mys->lefttop=0;
	mys->righttop=maxSize-1;
	return 1;
}

//对顶栈判空
int isEmpty(SeqTopStack mys,int flag){
	if(flag==-1 && mys.lefttop==0) return 1;
	if(flag==1 && mys.righttop==maxSize-1) return 1;
	else return 0;
}

//对顶栈判满
int isFull(SeqTopStack mys){
	if(mys.lefttop==mys.righttop+1) return 1;
	else return 0;
}

//清空对顶栈
int clear(SeqTopStack *mys,int flag){
	if(flag==-1) mys->lefttop=0;
	else if(flag==1) mys->righttop=maxSize-1;
	else{
		mys->lefttop=0;
		mys->righttop=maxSize-1;
	}
	return 1;
}

//对顶栈入栈
int push(SeqTopStack *mys,ELEMType x,int flag){
	if(isFull(*mys)==1){
		printf("栈满\n");
		return 0;
	}
	if(flag==-1){
		mys->element[mys->lefttop++]=x;
		return 1;
	}
	else if(flag==1){
		mys->element[mys->righttop--]=x;
		return 1;
	}
	else{
		printf("flag参数错误\n");
		return 0;
	}
}

//对顶栈出栈
int pop(SeqTopStack *mys,ELEMType *x,int flag){
	if(isEmpty(*mys,flag)==1){
		printf("栈空\n");
		return 0;
	}
	if(flag==-1){
		*x=mys->element[--mys->lefttop];
		return 1;
	}
	else if(flag==1){
		*x=mys->element[++mys->righttop];
		return 1;
	}
	else{
		printf("flag参数错误\n");
		return 0;
	}
}

int main(int argc,char ** argv){
	//习题3-5.2，对顶栈出栈
	SeqTopStack s;
	ELEMType val;
	int i;

	//1. 初始化并分别向左右栈入栈数据
	initStack(&s);
	for(i=1;i<=3;i++){
		push(&s,i*10,-1);		//左栈入栈: 10, 20, 30
	}
	for(i=1;i<=2;i++){
		push(&s,i*100,1);		//右栈入栈: 100, 200
	}

	//2. 测试左栈全部出栈 (预期顺序: 30, 20, 10)
	printf("左栈依次出栈: ");
	while(isEmpty(s,-1)==0){
		if(pop(&s,&val,-1)==1){
			printf("%d ",val);
		}
	}
	printf("\n");

	//3. 测试右栈全部出栈 (预期顺序: 200, 100)
	printf("右栈依次出栈: ");
	while(isEmpty(s,1)==0){
		if(pop(&s,&val,1)==1){
			printf("%d ",val);
		}
	}
	printf("\n");

	//4. 测试空栈出栈边界与非法flag参数
	printf("尝试对空左栈出栈: ");
	pop(&s,&val,-1);
	printf("尝试对空右栈出栈: ");
	pop(&s,&val,1);
	printf("尝试传入非法flag(0): ");
	pop(&s,&val,0);

	return 0;
}