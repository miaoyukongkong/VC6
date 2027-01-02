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

int main(int argc,char ** argv){
	//习题3-4.1，对顶栈的定义
	SeqTopStack s;
	int i;

	//1. 初始化与初始状态判空、判满测试
	initStack(&s);
	printf("初始化后: lefttop=%d, righttop=%d\n", s.lefttop, s.righttop);
	printf("左栈是否为空(flag=-1): %d\n", isEmpty(s, -1));
	printf("右栈是否为空(flag= 1): %d\n", isEmpty(s, 1));
	printf("对顶栈是否已满: %d\n\n", isFull(s));

	//2. 模拟左栈入栈 3 个元素 (10, 20, 30)
	s.element[s.lefttop++] = 10;
	s.element[s.lefttop++] = 20;
	s.element[s.lefttop++] = 30;
	printf("左栈入栈3个元素后: lefttop=%d, 左栈是否为空=%d\n", s.lefttop, isEmpty(s, -1));

	//3. 模拟右栈入栈 2 个元素 (90, 80)
	s.element[s.righttop--] = 90;
	s.element[s.righttop--] = 80;
	printf("右栈入栈2个元素后: righttop=%d, 右栈是否为空=%d\n", s.righttop, isEmpty(s, 1));
	printf("当前对顶栈是否已满: %d\n\n", isFull(s));

	//4. 模拟继续向左栈入栈直至两栈顶相遇（测试判满条件 lefttop == righttop + 1）
	for(i = s.lefttop; i <= s.righttop; i++){
		s.element[s.lefttop++] = i;
	}
	printf("填满剩余空间后: lefttop=%d, righttop=%d\n", s.lefttop, s.righttop);
	printf("此时对顶栈是否已满: %d\n", isFull(s));

	return 0;
}