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

//初始化带头结点的单链表
int initList(LinkList *head){
	(*head)=(LinkList)malloc(sizeof(LinkNode));
	if(*head==NULL) return FALSE;
	(*head)->data=0;
	(*head)->next=NULL;
	return TRUE;
}

//辅助函数：尾插法快速构建测试链表
void createFromArray(LinkList head,int arr[],int n){
	int i;
	LinkNode *tail=head,*s;
	for(i=0;i<n;i++){
		s=(LinkNode *)malloc(sizeof(LinkNode));
		s->data=arr[i];
		s->next=NULL;
		tail->next=s;
		tail=s;
		head->data++;
	}
}

// 辅助函数：打印单链表
void display(LinkList head) {
    LinkNode *p;
    if (head == NULL) return;
    p = head->next;
    printf("{");
    while (p != NULL) {
        printf("%d", p->data);
        if (p->next != NULL) printf(",");
        p = p->next;
    }
    printf("} (表长: %d)\n", head->data);
}

//将单链表拆分为奇数链表和偶数链表
int splitOddEven(LinkList L,LinkList *L1,LinkList *L2){
	LinkNode *p,*q,*tail1,*tail2;
	if(L==NULL) return FALSE;
	//初始化L1和L2的头结点
	if(initList(L1)==FALSE || initList(L2)==FALSE) return FALSE;
	tail1=*L1;
	tail2=*L2;
	p=L->next;
	//断开原链表L，使其变成空链表
	L->next=NULL;
	L->data=0;

	while(p!=NULL){
		q=p->next;		//暂存下一个待处理结点，防止断链
		if(p->data %2 !=0){		//奇数（兼容负奇数）尾插到L1
			tail1->next=p;
			tail1=p;
			(*L1)->data++;
		}else{					//偶数尾插到L2
			tail2->next=p;
			tail2=p;
			(*L2)->data++;
		}
		p=q;					//指针后移
	}
	//两条新链表的表尾必须置空，防止残留旧指针形成交叉或死循环
	tail1->next=NULL;
	tail2->next=NULL;
	return TRUE;
}


int main(int argc,char ** argv)
{
	//习题2-5.6，单链表按奇偶拆分
	LinkList L = NULL, L1 = NULL, L2 = NULL;
    int arr[] = {12, 7, 25, -4, 8, 31, -3, 10};
    int n = 8;

    initList(&L);
    createFromArray(L, arr, n);

    printf("拆分前 L ：");
    display(L);

    splitOddEven(L, &L1, &L2);

    printf("奇数表 L1：");
    display(L1);
    printf("偶数表 L2：");
    display(L2);
    printf("拆分后 L ：");
    display(L);

	return 0;
}
