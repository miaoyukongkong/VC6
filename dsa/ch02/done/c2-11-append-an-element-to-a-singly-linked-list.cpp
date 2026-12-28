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

//将元素x插入到带头结点单链表的尾部
int appendList(LinkList head,ELEMType x){
	LinkNode *p,*s;
	if(head==NULL) return FALSE;
	//申请新节点并初始化
	s=(LinkNode *)malloc(sizeof(LinkNode));
	if(s==NULL) return FALSE;
	s->data=x;
	s->next=NULL;
	//游标p从头结点除法，寻找当前的尾结点
	p=head;
	while(p->next!=NULL){
		p=p->next;
	}
	//将新结点挂接到表尾
	p->next=s;
	head->data++;
	return TRUE;
}

// 辅助函数：尾插法快速建表
LinkList createFromArray(int arr[], int n) {
    int i;
    LinkList head = (LinkList)malloc(sizeof(LinkNode));
    LinkNode *tail = head, *s;
    head->data = n;
    head->next = NULL;

    for (i = 0; i < n; i++) {
        s = (LinkNode *)malloc(sizeof(LinkNode));
        s->data = arr[i];
        s->next = NULL;
        tail->next = s;
        tail = s;
    }
    return head;
}

void displayList(LinkList head) {
    LinkNode *p = head->next;
    printf("{");
    while (p != NULL) {
        printf("%d", p->data);
        if (p->next != NULL) printf(",");
        p = p->next;
    }
    printf("} (表长: %d)\n", head->data);
}

int main(int argc,char ** argv)
{
	//习题2-5.11，单链表尾部插入元素
	// 初始化空带头结点单链表
    LinkList head = (LinkList)malloc(sizeof(LinkNode));
    head->next = NULL;
	head->data=0;

    printf("初始空表：");
    displayList(head);

    // 依次向表尾追加元素
    appendList(head, 10);
    appendList(head, 20);
    appendList(head, 30);

    printf("追加后表：");
    displayList(head);

	return 0;
}
