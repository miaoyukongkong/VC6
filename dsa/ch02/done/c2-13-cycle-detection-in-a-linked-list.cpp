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

//判断单链表中是否存在环（存在返回 1，否则返回 0）
int hasCycle(LinkList head){
	LinkNode *fast,*slow;
	if(head==NULL || head->next==NULL) return FALSE;
	fast=head;		//快指针，每次移动2步
	slow=head;		//慢指针，每次移动1步
	//必须同时保证fast和fast->next不为空，防止fast->next->next空指针崩溃
	while(fast!=NULL && fast->next!=NULL){
		slow=slow->next;
		fast=fast->next->next;
		if(slow==fast){		//必须先移动再判断是否相遇，因为初始均在head
			return TRUE;
		}
	}
	return FALSE;		//快指针到达尾部NULL，不存在环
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

int main(int argc,char ** argv)
{
	//习题2-5.13，判断单链表是否存在环
	int arr[] = {10, 20, 30, 40, 50};
    LinkList L1, L2;
    LinkNode *tail, *entry;

    // 测试 1：普通无环单链表
    L1 = createFromArray(arr, 5);
    printf("无环单链表 L1 判定结果：%d\n", hasCycle(L1));

    // 测试 2：构造带环单链表（让尾结点 50 的 next 指向第 3 个结点 30）
    L2 = createFromArray(arr, 5);
    entry = L2->next->next->next;   // 指向结点 30（环的入口）
    tail = entry;
    while (tail->next != NULL) {
        tail = tail->next;          // 找到表尾结点 50
    }
    tail->next = entry;             // 首尾相连制造环路

    printf("带环单链表 L2 判定结果：%d\n", hasCycle(L2));

	return 0;
}
