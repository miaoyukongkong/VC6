#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0
#define ERROR -1
#define maxSize 8

typedef int ELEMType;
typedef struct {
	ELEMType data;
	int prev;
	int next;			//游标域（代替指针，-1表示表尾）
}DStaticNode;

//静态存储池及两个空闲空间管理指针
DStaticNode A[maxSize];
int available=-1;		//空闲单元链表（已回收结点）头游标
int unused=0;			//尚未使用连续空间的首下标

//辅助分配：优先从available回收结点，否则从unused顺序分配，模拟malloc
int mallocNode(){
	int p;
	if(available != -1){
		p=available;
		available=A[available].next;
		return p;
	}
	if(unused<maxSize){
		return unused++;
	}
	return -1;
}

//辅助回收：将释放的结点头插回available空闲链表，模拟free
void freeNode(int p){
	A[p].prev=-1;
	A[p].next=available;
	available=p;
}

//初始化双向静态链表，表头结点固定在A[0]
int initList(int *head){
	available=-1;
	unused=0;
	*head=mallocNode();
	if(*head==-1) return FALSE;
	A[*head].prev=-1;
	A[*head].data=0;
	A[*head].next=-1;
	return TRUE;
}

//按升序插入元素
int insertSorted(int head,ELEMType x){
	int p=head;
	int s=mallocNode();
	if(s==-1) return FALSE;

	//寻找第一个大于或等于x的结点的前驱p
	while(A[p].next != -1 && A[A[p].next].data<x){
		p=A[p].next;
	}

	//双向链表标准四步插法
	A[s].data=x;
	A[s].next=A[p].next;
	A[s].prev=p;
	if(A[p].next!=-1){
		A[A[p].next].prev=s;
	}
	A[p].next=s;
	A[head].data++;
	return TRUE;
}

//删除元素
int removeByValue(int head,ELEMType x){
	int p=A[head].next;
	while(p!=-1 && A[p].data!=x){
		p=A[p].next;
	}
	if(p==-1) return FALSE;		//未找到目标值

	//修改前驱和后继游标，摘除结点p
	A[A[p].prev].next=A[p].next;
	if(A[p].next!=-1){
		A[A[p].next].prev=A[p].prev;
	}

	//回收结点到available链表
	freeNode(p);
	A[head].data--;

	return TRUE;
}

// 判断下标 idx 是否在空闲链表中（仅用于格式化打印，还原教材空白单元格效果）
int isFreeNode(int idx) {
    int p = available;
    while (p != -1) {
        if (p == idx) return TRUE;
        p = A[p].next;
    }
    return FALSE;
}

// 打印当前数组 A 及指针状态
void printState(int head, const char *title) {
    int i, p;
    printf("==========================================\n");
    printf("%s\n", title);
    printf("available = %d, unused = %d\n", available, unused);
    printf("下标\tprev\t元素值\tnext\n");
    for (i = 0; i < maxSize; i++) {
        if (i >= unused) {
            printf("A[%d]\t\t\t\n", i);
        } else if (isFreeNode(i)) {
            printf("A[%d]\t%d\t\t%d\n", i, A[i].prev, A[i].next);
        } else {
            printf("A[%d]\t%d\t%d\t%d\n", i, A[i].prev, A[i].data, A[i].next);
        }
    }
    printf("当前升序序列：");
    p = A[head].next;
    while (p != -1) {
        printf("%d ", A[p].data);
        p = A[p].next;
    }
    printf("\n\n");
}


int main(int argc,char ** argv)
{
	//习题2-5.4，双向静态链表验证
	int L;
    int initData[] = {618, 205, 103, 501, 781, 910};
    int i;

    // （1）初始化 L
    initList(&L);
    printState(L, "（1）初始化 L 后：");

    // （2）依次插入 618, 205, 103, 501, 781, 910 建立升序链表
    for (i = 0; i < 6; i++) {
        insertSorted(L, initData[i]);
    }
    printState(L, "（2）插入数据序列后：");

    // （3）从 L 中依次删除元素 501、103
    removeByValue(L, 501);
    removeByValue(L, 103);
    printState(L, "（3）依次删除 501、103 后：");

    // （4）将元素 301 插入到 L 中
    insertSorted(L, 301);
    printState(L, "（4）插入元素 301 后：");

	return 0;
}
