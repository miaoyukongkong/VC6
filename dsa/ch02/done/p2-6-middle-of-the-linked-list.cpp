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

int main(int argc,char ** argv)
{
	//程序2-6，查找单链表的中间结点
	LinkList head=NULL;
	LinkNode *result;
	int i,k;
	LinkNode *temp;
	i=initList(&head);
	if(i==0) printf("链表初始化错误\n");
	else printf("链表初始化完成\n");
	createMyList(&head);

	result=findMiddle(&head);
	if(result!=NULL) printf("middle data=%d\n",result->data);
	else printf("给定的参数不正确\n");

	return 0;
}
