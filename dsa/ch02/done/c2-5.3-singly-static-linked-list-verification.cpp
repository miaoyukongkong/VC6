#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0
#define ERROR -1
#define maxSize 100

typedef int ELEMType;
typedef struct node{
	ELEMType data;
	int next;			//游标域（代替指针，-1表示表尾）
}LinkNode;
typedef int LinkList;	//单链表头指针（下标）
typedef int Position;

//静态存储池及两个空闲空间管理指针
LinkNode space[maxSize];
int available=-1;		//空闲单元链表（已回收结点）头游标
int unused=0;			//尚未使用连续空间的首下标

//辅助分配：优先从available回收结点，否则从unused顺序分配，模拟malloc
int mallocNode(){
	int p;
	if(available != -1){
		p=available;
		available=space[available].next;
		return p;
	}
	if(unused<maxSize){
		return unused++;
	}
	return -1;
}

//辅助回收：将释放的结点头插回available空闲链表，模拟free
void freeNode(int p){
	space[p].next=available;
	available=p;
}

//初始化带头结点的单向静态链表
int initList(LinkList *head){
	*head=mallocNode();
	if(*head==-1) return FALSE;
	space[*head].data=0;
	space[*head].next=-1;
	return TRUE;
}

// 辅助函数：定位第 pos 个结点的前驱下标（pos 从 0 开始）
Position setCurr(LinkList *head, Position pos) {
    Position temp=*head;
	if(*head==-1 || pos<0) return -1;
	while(temp!=-1 && pos>0){
		temp=space[temp].next;
		pos--;
	}
    return temp;
}

//插入元素
int insertList(LinkList *head,Position pos,ELEMType x){
	Position temp,curr;
	if(*head==-1) return FALSE;
	curr=setCurr(head,pos);
	if(curr==-1) return FALSE;

	temp=mallocNode();
	if(temp==-1) return FALSE;
	space[temp].data=x;
	space[temp].next=space[curr].next;
	space[curr].next=temp;
	space[*head].data++;
	return TRUE;
}

//删除元素
int removeList(LinkList *head,Position pos,ELEMType *x){
	Position temp,curr;
	if(*head==-1) return FALSE;
	curr=setCurr(head,pos);
	if(curr==-1 || space[curr].next==-1) return FALSE;

	temp=space[curr].next;
	*x=space[curr].data;
	space[curr].next=space[temp].next;
	freeNode(temp);
	space[*head].data--;

	return TRUE;
}

//赋值
int setValue(LinkList *head,Position pos,ELEMType x){
	Position curr;
	if(*head==-1) return FALSE;
	curr=setCurr(head,pos);
	if(curr==-1 || space[curr].next==-1) return FALSE;
	space[space[curr].next].data=x;
	return TRUE;
}

//查找第一次出现的位置
Position find(LinkList *head,ELEMType x){
	Position temp;
	int count=0;
	if(*head==-1) return FALSE;
	temp=space[*head].next;
	while(temp!=-1){
		if(space[temp].data==x) return count;
		temp=space[temp].next;
		count++;
	}
	return ERROR;
}

// 辅助打印（按表中 (a,b,c) 格式输出）
void display(LinkList *head) {
    Position p = space[*head].next;
    printf("(");
    while (p != -1) {
        printf("%d", space[p].data);
        if (space[p].next != -1) printf(",");
        p = space[p].next;
    }
    printf(")\n");
}


int main(int argc,char ** argv)
{
	//习题2-5.3，单向静态链表验证
	LinkList s = -1;
    int i, x;

    // 序号 1：创建空线性表 s（分配下标 0 作为头结点，unused 变为 1，available 为 -1）
    initList(&s);
    printf("1. initList(&s) -> ");
    display(&s);

    // 序号 2：在空表 s 的表尾处依次插入 6 个值（占用下标 1~6，unused 变为 7）
    for (i = 0; i < 6; i++) {
        insertList(&s, i, 2 * i);
    }
    printf("2. 插入6个值后 -> ");
    display(&s);

    // 序号 3：删除位置 3 的值并由 x 返回该值（下标 4 被回收，available 变为 4）
    removeList(&s, 3, &x);
    printf("3. removeList(&s,3,&x) -> ");
    display(&s);

    // 序号 4：给位置 3 的元素赋值 -10
    setValue(&s, 3, -10);
    printf("4. setValue(&s,3,-10) -> ");
    display(&s);

    // 序号 5：在 s 中查找 10
    printf("5. find(&s,10) -> 返回值是 %d\n", find(&s, 10));

    // 序号 6：在 s 中查找 9
    printf("6. find(&s,9) -> 返回值是 %d\n", find(&s, 9));

	return 0;
}
