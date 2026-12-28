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

//判断带头结点的单链表是否构成严格递增有序序列
int isAscendingList(LinkList head){
	LinkNode *p;
	if(head==NULL) return FALSE;
	if(head->next==NULL || head->next->next==NULL) return TRUE;		//空表或仅含1个元素，默认视为有序
	p=head->next;
	while(p->next != NULL){
		if(p->data >= p->next->data){
			return FALSE;
		}
		p=p->next;
	}
	return TRUE;
}

//辅助函数：根据数据快速建表
LinkList createFromArray(int arr[],int n){
	int i;
	LinkList head=(LinkList)malloc(sizeof(LinkNode));
	LinkNode *tail=head,*s;
	head->data=0;
	head->next=NULL;
	for(i=0;i<n;i++){
		s=(LinkNode *)malloc(sizeof(LinkNode));
		s->data=arr[i];
		s->next=NULL;
		tail->next=s;
		tail=s;
	}
	return head;
}


int main(int argc,char ** argv)
{
	//习题2-5.8，检验单链表是否构成递增有序序列
	int arr1[] = {10, 20, 35, 42, 50};      // 严格递增序列
    int arr2[] = {10, 20, 20, 42, 50};      // 包含相等元素（非严格递增）
    int arr3[] = {10, 35, 20, 42, 50};      // 存在逆序

    LinkList L1 = createFromArray(arr1, 5);
    LinkList L2 = createFromArray(arr2, 5);
    LinkList L3 = createFromArray(arr3, 5);

    printf("L1 {10,20,35,42,50} 结果：%d\n", isAscendingList(L1));
    printf("L2 {10,20,20,42,50} 结果：%d\n", isAscendingList(L2));
    printf("L3 {10,35,20,42,50} 结果：%d\n", isAscendingList(L3));

	return 0;
}
