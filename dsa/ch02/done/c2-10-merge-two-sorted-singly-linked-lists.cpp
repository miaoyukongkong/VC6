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

//将两个递增有序单链表 A 和 B 原地合并为递增有序单链表 C（允许重复）
//时间复杂度 O(m+n)，空间复杂度 O(1)
int mergeSortedLists(LinkList A,LinkList B,LinkList *C){
	LinkNode *pa,*pb,*tail,*rem;
	if(A==NULL || B==NULL) return FALSE;
	pa=A->next;
	pb=B->next;
	*C=A;		//复用A的头结点作为合并后链表C的头结点
	(*C)->data=0;
	(*C)->next=NULL;
	free(B);	//释放B的头结点，防止内存泄露
	tail=*C;	//尾指针始终指向C的最后一个结点
	//双指针同步比较，较小者尾插到C后（允许相等元素同时保留）
	while(pa!=NULL && pb!=NULL){
		if(pa->data <= pb->data){
			tail->next=pa;
			tail=pa;
			pa=pa->next;
		}else{
			tail->next=pb;
			tail=pb;
			pb=pb->next;
		}
		(*C)->data++;
	}

	//将未遍历的剩余链表直接整体接在C的表尾
	rem=(pa !=NULL) ? pa : pb;
	tail->next=rem;

	//补全剩余结点的长度统计
	while(rem != NULL){
		(*C)->data++;
		rem=rem->next;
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
	//习题2-5.10，合并两个递增有序单链表
	int arrA[] = {10, 20, 30, 45, 60};
    int arrB[] = {15, 20, 35, 60, 70, 85};
    LinkList A = createFromArray(arrA, 5);
    LinkList B = createFromArray(arrB, 6);
    LinkList C = NULL;

    printf("有序表 A：");
    displayList(A);
    printf("有序表 B：");
    displayList(B);

    mergeSortedLists(A, B, &C);

    printf("合并后 C：");
    displayList(C);

	return 0;
}
