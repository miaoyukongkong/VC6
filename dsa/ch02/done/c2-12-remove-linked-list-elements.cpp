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

//在带头结点单链表中删除 data 等于 x 的结点
int deleteNode(LinkList head,ELEMType x){
	LinkNode *prev,*curr;
	int isDeleted=FALSE;		//标记是否至少成功删除了一个结点
	if(head==NULL || head->next==NULL) return FALSE;
	prev=head;					//prev始终指向待检查结点curr的前驱
	curr=head->next;
	while(curr!=NULL){
		if(curr->data==x){
			prev->next=curr->next;
			free(curr);
			curr=prev->next;
			isDeleted=TRUE;
			head->data--;
		}else{
			prev=curr;
			curr=curr->next;
		}
	}
	return isDeleted;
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
	//习题2-5.12，单链表删除指定元素
	int arr[] = {20, 10, 20, 30, 40, 20};
    LinkList head = createFromArray(arr, 6);

    printf("初始单链表：");
    displayList(head);

    // 测试 1：删除存在的重复元素 20（会删除所有值为 20 的结点，返回 1）
    printf("删除 20 的返回值：%d -> 删除后：", deleteNode(head, 20));
    displayList(head);

    // 测试 2：删除不存在的元素 99（返回 0）
    printf("删除 99 的返回值：%d -> 删除后：", deleteNode(head, 99));
    displayList(head);

	return 0;
}
