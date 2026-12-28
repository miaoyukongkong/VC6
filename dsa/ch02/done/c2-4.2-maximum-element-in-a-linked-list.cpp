#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0
#define ERROR -1

typedef struct node{
	int data;
	struct node * next;
}LinkNode;
typedef LinkNode *LinkList;

//求最大值
int largest(LinkList head){
	LinkNode *p;
	int maxitem;
	if(head==NULL){
		printf("链表错误\n");
		return FALSE;
	}
	if(head->next==NULL){
		printf("这是一个空链表\n");
		return FALSE;
	}
	else{
		p=head->next;
		maxitem=p->data;
		p=p->next;
		while(p!=NULL){
			if(p->data>maxitem) maxitem=p->data;
			p=p->next;
		}
	}
	return maxitem;
}


int main(int argc,char ** argv)
{
	//习题2-4.2，单链表求最大值
	int arr[] = {15, 42, 8, 99, 23};
    int n = 5, i;
    LinkList head, tail, s;

    // 初始化头结点
    head = (LinkList)malloc(sizeof(LinkNode));
    head->next = NULL;
    tail = head;

    // 将测试数组转化为带头结点的单链表
    printf("单链表元素为：");
    for (i = 0; i < n; i++) {
        s = (LinkNode *)malloc(sizeof(LinkNode));
        s->data = arr[i];
        s->next = NULL;
        tail->next = s;
        tail = s;
        printf("%d ", arr[i]);
    }
    printf("\n");

    // 调用测试
    printf("最大值为：%d\n", largest(head));

	return 0;
}
