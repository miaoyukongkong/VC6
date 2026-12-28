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

//带头结点单链表原地删除重复元素，时间复杂度 O(n^2)，空间复杂度 O(1)
int removeDuplicatesList(LinkList head){
	LinkNode *p,*prev,*q;
	if(head==NULL) return FALSE;
	if(head->next==NULL || head->next->next==NULL) return TRUE;
	p=head->next;
	while(p!=NULL){
		prev=p;
		q=p->next;
		//扫描p之后的所有结点，删除值等于p->data的重复结点
		while(q!=NULL){
			if(q->data==p->data){
				prev->next=q->next;	//摘除重复结点
				free(q);			//释放内存
				head->data--;		//同步更新表长
				q=prev->next;		//q指向下一个待检查结点
			}
			else{
				prev=q;
				q=q->next;
			}
		}
		p=p->next;
	}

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
	//习题2-5.9.2，单链表去重
	int arr[] = {15, 20, 15, 30, 20, 40, 15, 50, 30};
    LinkList L = createFromArray(arr, 9);

    printf("单链表去重前：");
    displayList(L);

    removeDuplicatesList(L);

    printf("单链表去重后：");
    displayList(L);

	return 0;
}
