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

int main(int argc,char ** argv){
	//习题3-5.1，对顶栈入栈
	SeqTopStack s;
	int i;

	//1. 初始化对顶栈
	initStack(&s);

	//2. 测试左栈入栈 (flag = -1)
	for(i=1;i<=3;i++){
		push(&s,i*10,-1);
	}
	printf("左栈入栈3个元素后: lefttop=%d, 左栈是否为空=%d\n",s.lefttop,isEmpty(s,-1));

	//3. 测试右栈入栈 (flag = 1)
	for(i=1;i<=2;i++){
		push(&s,i*100,1);
	}
	printf("右栈入栈2个元素后: righttop=%d, 右栈是否为空=%d\n",s.righttop,isEmpty(s,1));

	//4. 测试错误的flag参数
	printf("测试非法flag(0): ");
	push(&s,999,0);

	//5. 测试持续入栈直至栈满
	for(i=0;i<maxSize-5;i++){
		push(&s,i,-1);
	}
	printf("填满剩余空间后: lefttop=%d, righttop=%d, 是否已满=%d\n",
		s.lefttop,s.righttop,isFull(s));
	printf("尝试向满栈继续入栈: ");
	push(&s,888,1);

	return 0;
}