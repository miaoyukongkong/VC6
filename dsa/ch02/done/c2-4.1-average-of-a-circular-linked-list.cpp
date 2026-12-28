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

//初始化带头结点的单向循环链表
int initList(LinkList *head){
	(*head)=(LinkList)malloc(sizeof(LinkNode));
	if(*head==NULL) return FALSE;
	(*head)->data=0;
	(*head)->next=*head;
	return TRUE;
}

//辅助函数：定位pos个前驱结点（pos从0开始）
LinkNode *setCurr(LinkList *head,Position pos){
	if(*head==NULL || pos<0) return NULL;
	LinkNode *temp=*head;
	while(pos>0){
		temp=temp->next;
		if(temp==*head) return NULL;
		pos--;
	}
	return temp;
}

//插入元素
int insertList(LinkList *head,Position pos,ELEMType x){
	if(*head==NULL) return FALSE;
	LinkNode *curr=setCurr(head,pos);
	if(curr==NULL) return FALSE;

	LinkNode *temp=(LinkNode *)malloc(sizeof(LinkNode));
	if(temp==NULL) return FALSE;
	temp->data=x;
	temp->next=curr->next;
	curr->next=temp;
	(*head)->data++;
	return TRUE;
}

//打印链表
void display(LinkList *head){
	if(*head==NULL){
		printf("链表错误\n");
		return;
	}
	if((*head)->next==*head){
		printf("这是一个空链表\n");
	}
	else{
		printf("这是一个含有%d个元素的单向循环链表：",(*head)->data);
		LinkNode *p=(*head)->next;
		while(p!=*head){
			printf("%d",p->data);
			if(p->next != *head) printf(",");
			p=p->next;
		}
		printf("\n");
	}
}

//构造用于测试的非空链表
int createMyList(LinkList *head){
	int i,counter,k;
	printf("请输入循环链表元素个数：");
    scanf("%d", &counter);
    if (counter > 0) {
        printf("请输入构成链表的%d个整数：", counter);
        for (i = 0; i < counter; i++) {
            scanf("%d", &k);
            if (insertList(head, i, k) == FALSE) return FALSE;
        }
    }
    display(head);
    return TRUE;
}

//求平均值
float average(LinkList head){
	LinkNode *p;
	int counter=0,sum=0;
	if(head==NULL){
		printf("链表错误\n");
		return FALSE;
	}
	if(head->next==head){
		printf("这是一个空链表\n");
	}
	else{
		p=head->next;
		while(p!=head){
			counter++;
			sum+=p->data;
			p=p->next;
		}
	}
	return sum*1.0/counter;
}

int main(int argc,char ** argv)
{
	//习题2-4.1，单向循环链表求平均值
	LinkList head = NULL;
    
    // 初始化并创建非空单向循环链表
    if (initList(&head) == FALSE) {
        printf("链表初始化错误\n");
        return 0;
    }
    printf("单向循环链表初始化完成\n");
    
    createMyList(&head);

    // 调用 average 函数测试求平均值（注意传一级指针 head）
    if (head->next != head) {
        float avg = average(head);
        printf("该循环链表所有元素的平均值为：%.2f\n", avg);
    }

	return 0;
}
