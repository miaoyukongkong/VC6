#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0
#define ERROR -1

typedef int ELEMType;
typedef struct node{
	ELEMType data;
	struct node *next;
}LinkNode;
typedef LinkNode *LinkList;

//判断带头结点的单链表是否构成斐波那契数列前n项（1，1，2，3，5，8，……）
int isFibonacciList(LinkList head){
	LinkNode *p;
	ELEMType f1,f2;
	if(head==NULL || head->next==NULL) return FALSE;

	//检查第1项是否为1
	p=head->next;
	if(p->data !=1) return FALSE;
	if(p->next==NULL) return TRUE;		//仅含1个元素{1}，合法

	//检查第2项是否为1
	p=p->next;
	if(p->data!=1) return FALSE;

	//从第3项起，逐个验证是否满足F(k)=F(k-1)+F(k-2)
	f1=1;
	f2=1;
	p=p->next;
	while(p!=NULL){
		if(p->data != f1+f2){
			return FALSE;
		}
		f1=f2;
		f2=p->data;
		p=p->next;
	}
	return TRUE;
}

//辅助函数：根据数据快速建表
LinkList createFromArray(int arr[],int n){
	int i;
	LinkList head=(LinkList)malloc(sizeof(LinkNode));
	LinkNode *tail=head,*s;
	head->data=0;
	head->next=NULL;
	for(i=0;i<n;i++){
		s=(LinkNode *)malloc(sizeof(LinkNode));
		s->data=arr[i];
		s->next=NULL;
		tail->next=s;
		tail=s;
	}
	return head;
}


int main(int argc,char ** argv)
{
	//习题2-5.7，检验单链表是否构成斐波那契数列
	int arr1[] = {1, 1, 2, 3, 5, 8, 13};    // 合法斐波那契前 7 项
    int arr2[] = {1, 1, 2, 3, 6, 8};        // 第 5 项错误
    int arr3[] = {2, 3, 5, 8};              // 首项不是 1

    LinkList L1 = createFromArray(arr1, 7);
    LinkList L2 = createFromArray(arr2, 6);
    LinkList L3 = createFromArray(arr3, 4);

    printf("L1 {1,1,2,3,5,8,13} 结果：%d\n", isFibonacciList(L1));
    printf("L2 {1,1,2,3,6,8}    结果：%d\n", isFibonacciList(L2));
    printf("L3 {2,3,5,8}        结果：%d\n", isFibonacciList(L3));

	return 0;
}
