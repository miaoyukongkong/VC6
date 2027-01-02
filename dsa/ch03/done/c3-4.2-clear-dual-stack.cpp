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

int main(int argc,char ** argv){
	//习题3-4.2，清空对顶栈
	SeqTopStack s;

	//1. 初始化并模拟向左右栈各存入数据
	initStack(&s);
	s.element[s.lefttop++] = 10;
	s.element[s.lefttop++] = 20;
	s.element[s.righttop--] = 90;
	s.element[s.righttop--] = 80;
	printf("初始放入数据后: lefttop=%d (空=%d), righttop=%d (空=%d)\n\n",
		s.lefttop, isEmpty(s, -1), s.righttop, isEmpty(s, 1));

	//2. 测试单独清空左栈 (flag = -1)
	clear(&s, -1);
	printf("清空左栈后 (flag=-1): lefttop=%d (空=%d), righttop=%d (空=%d)\n",
		s.lefttop, isEmpty(s, -1), s.righttop, isEmpty(s, 1));

	//3. 测试单独清空右栈 (flag = 1)
	clear(&s, 1);
	printf("清空右栈后 (flag= 1): lefttop=%d (空=%d), righttop=%d (空=%d)\n\n",
		s.lefttop, isEmpty(s, -1), s.righttop, isEmpty(s, 1));

	//4. 重新填入数据，测试同时清空左右两栈 (flag = 0)
	s.element[s.lefttop++] = 30;
	s.element[s.righttop--] = 70;
	printf("重新放入数据后: lefttop=%d (空=%d), righttop=%d (空=%d)\n",
		s.lefttop, isEmpty(s, -1), s.righttop, isEmpty(s, 1));

	clear(&s, 0);
	printf("同时清空后 (flag= 0): lefttop=%d (空=%d), righttop=%d (空=%d)\n",
		s.lefttop, isEmpty(s, -1), s.righttop, isEmpty(s, 1));

	return 0;
}