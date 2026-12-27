#include <stdio.h>
#include <stdlib.h>
#define TRUE 1
#define FALSE 0
#define ERROR -1

typedef int ELEMType;
typedef struct node{
	ELEMType data;
	struct node * next;
}LinkNode;
typedef LinkNode *LinkList;
typedef int Position;

//初始化顺序表
int initList(LinkList * head){
	(*head)=(LinkList)malloc(sizeof(LinkNode));
	if(*head==NULL) return FALSE;
	(*head)->data=0;
	(*head)->next=NULL;
	return TRUE;
}

//表置空
int clear(LinkList * head){
	LinkNode *p;
	if(*head==NULL){
		printf("链表错误\n");
		return FALSE;
	}
	p=(*head)->next;
	while(p!=NULL){
		(*head)->next=p->next;
		free(p);
		p=(*head)->next;
	}
	(*head)->data=0;

	return TRUE;
}

//判断表是否为空
isEmpty(LinkList * head){
	if(*head==NULL){
		printf("链表错误\n");
		return ERROR;
	}
	if((*head)->data==0) return TRUE;
	else return FALSE;
}


//获取表长度
int length(LinkList * head){
	if(*head==NULL){
		printf("链表错误\n");
		return ERROR;
	}
	return (*head)->data;
}

//辅助函数：设置当前指针的值
LinkNode * setCurr(LinkList *head,Position pos)
{
	LinkNode *temp=*head;
	if(*head==NULL){
		printf("表头指针无效\n");
		return NULL;
	}
	while(temp!=NULL && pos>0){
		temp=temp->next;
		pos--;
	}
	return temp;
}

//插入元素
int insertList(LinkList * head,Position pos,ELEMType x){
	if(*head==NULL) return FALSE;
	LinkNode *temp,*curr;
	curr=setCurr(head,pos);
	if(curr==NULL) return FALSE;
	temp=(LinkNode *)malloc(sizeof(LinkNode));
	temp->data=x;
	temp->next=curr->next;
	curr->next=temp;
	(*head)->data++;

	return TRUE;
}

//删除元素
int removeList(LinkList * head,Position pos,ELEMType * x){
	if(*head==NULL) return FALSE;
	LinkNode *temp,*curr;
	curr=setCurr(head,pos);
	if(curr==NULL || curr->next==NULL) return FALSE;
	if(isEmpty(head)==TRUE) return FALSE;
	*x=curr->next->data;
	temp=curr->next;
	curr->next=curr->next->next;
	free(temp);
	(*head)->data--;

	return TRUE;
}

//赋值
int setValue(LinkList * head,Position pos,ELEMType x){
	if(*head==NULL) return FALSE;
	LinkNode *curr;
	curr=setCurr(head,pos);
	if(curr==NULL || curr->next==NULL) return FALSE;
	curr->next->data=x;
	return TRUE;
}

//取值
int getValue(LinkList * head,Position pos,ELEMType *x){
	if(*head==NULL) return FALSE;
	LinkNode *curr;
	curr=setCurr(head,pos);
	if(curr==NULL || curr->next==NULL) return FALSE;
	*x=curr->next->data;

	return TRUE;
}

//查找第一次出现的位置
Position find(LinkList * head,ELEMType x){
	if(*head==NULL){
		printf("链表错误\n");
		return ERROR;
	}
	LinkNode *temp=*head;
	int count=0;
	while(temp->next!=NULL){
		if(temp->next->data==x){
			printf("在链表中找到%d\n",temp->next->data);
			return count;
		}
		else{
			temp=temp->next;
			count++;
		}
	}
	return ERROR;
}

//打印元素
void display(LinkList * head){
	LinkList p;
	if(*head==NULL){
		printf("链表错误\n");
		return;
	}
	if((*head)->next==NULL) printf("这是一个空链表\n");
	else{
		printf("这是一个含有%d个元素的链表：",length(head));
		p=(*head)->next;
		while(p!=NULL){
			printf("%d,",p->data);
			p=p->next;
		}
		printf("\n");
	}
	return;
}

//构造一个带头结点的单链表
int createMyList(LinkList *head)
{
	int i,counter,k;
	printf("请输入单链表元素个数：");
	scanf("%d",&counter);
	if(counter>0){
		printf("请输入构成链表的%d个整数：",counter);
		for(i=0;i<counter;i++){
			scanf("%d",&k);
			if(insertList(head,i,k)==FALSE) return FALSE;
		}
	}
	display(head);
	return TRUE;
}

//查找单链表倒数第k个结点，双指针法
LinkNode * findKth(LinkList *head,int k)
{
	if(k<=0){
		printf("k必须大于零！");
		return NULL;
	}
	if(*head==NULL){
		printf("链表错误\n");
		return NULL;
	}
	LinkNode *front,*rear;
	int i,flag=1;
	front=*head;
	rear=*head;
	for(i=0;i<k;i++){
		if(front!=NULL) front=front->next;
		else{
			flag=0;
			break;
		}
	}
	if(!flag){
		printf("k值大于表长！");
		return NULL;
	}
	while(front!=NULL){
		front=front->next;
		rear=rear->next;
	}
	return rear;
}

//查找中间结点，返回指向中间结点的指针
LinkNode * findMiddle(LinkList *head)
{
	if(*head==NULL){
		printf("链表错误\n");
		return NULL;
	}
	LinkNode *front,*rear;
	front=*head;
	rear=*head;
	//当前指针front没有移动到最后一个结点之前，继续循环
	while(front!=NULL){
		front=front->next;
		if(front!=NULL){
			front=front->next;
			rear=rear->next;
		}
		else{
			break;
		}
	}
	return rear;
}

//将单链表倒置，原地三指针法
int reverse(LinkList *head)
{
	if(*head==NULL){
		printf("链表错误\n");
		return FALSE;
	}
	LinkNode *left,*middle,*right;
	left=(*head)->next;
	if(left!=NULL) middle=left->next;
	else{
		printf("空链表无需倒置\n");
		return TRUE;
	}
	left->next=NULL;
	while(middle!=NULL){
		right=middle->next;
		middle->next=left;
		left=middle;
		middle=right;
	}
	(*head)->next=left;
	return TRUE;
}

//将单链表倒置，头插法
int reverseByHeadInsert(LinkList *head)
{
	if(*head==NULL){
		printf("链表错误\n");
		return FALSE;
	}
	if((*head)->next==NULL){
		printf("空链表无需倒置\n");
		return TRUE;
	}
	LinkNode *p=(*head)->next;
	LinkNode *q=NULL;
	(*head)->next=NULL;
	while(p!=NULL){
		q=p->next;
		p->next=(*head)->next;
		(*head)->next=p;
		p=q;
	}
	return TRUE;
}

int main(int argc,char ** argv)
{
	//程序2-7，将单链表倒置
	LinkList head=NULL;
	LinkNode *result;
	int i,k;
	LinkNode *temp;
	i=initList(&head);
	if(i==0) printf("链表初始化错误\n");
	else printf("链表初始化完成\n");
	createMyList(&head);

	printf("单链表逆置后：\n");
	reverse(&head);
	display(&head);
	printf("单链表逆置后：\n");
	reverseByHeadInsert(&head);
	display(&head);

	return 0;
}
