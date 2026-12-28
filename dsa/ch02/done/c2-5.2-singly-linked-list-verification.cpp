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
typedef int Position;

//初始化顺序表
int initList(LinkList *head){
	(*head)=(LinkList)malloc(sizeof(LinkNode));
	if (*head==NULL) return FALSE;
	(*head)->data=0;
	(*head)->next=NULL;
	return TRUE;
}

// 辅助函数：定位第 pos 个结点的前驱结点（pos 从 0 开始）
LinkNode *setCurr(LinkList *head, Position pos) {
    LinkNode *temp = *head;
    if (*head == NULL || pos < 0) return NULL;
    while (temp != NULL && pos > 0) {
        temp = temp->next;
        pos--;
    }
    return temp;
}

//插入元素
int insertList(LinkList *head,Position pos,ELEMType x){
	LinkNode *temp,*curr;
	if(*head==NULL) return FALSE;
	curr=setCurr(head,pos);
	if(curr==NULL) return FALSE;
	temp=(LinkNode *)malloc(sizeof(LinkNode));
	if(temp==NULL) return FALSE;
	temp->data=x;
	temp->next=curr->next;
	curr->next=temp;
	(*head)->data++;
	return TRUE;
}

//删除元素
int removeList(LinkList *head,Position pos,ELEMType *x){
	LinkNode *temp,*curr;
	if(*head==NULL) return FALSE;
	curr=setCurr(head,pos);
	if(curr==NULL || curr->next==NULL) return FALSE;
	temp=curr->next;
	*x=temp->data;
	curr->next=temp->next;
	free(temp);
	(*head)->data--;

	return TRUE;
}

//赋值
int setValue(LinkList *head,Position pos,ELEMType x){
	LinkNode *curr;
	if(*head==NULL) return FALSE;
	curr=setCurr(head,pos);
	if(curr==NULL || curr->next==NULL) return FALSE;
	curr->next->data=x;
	return TRUE;
}

//查找第一次出现的位置
Position find(LinkList *head,ELEMType x){
	LinkNode *temp;
	int count=0;
	if(*head==NULL) return ERROR;
	temp=(*head)->next;
	while(temp!=NULL){
		if(temp->data==x) return count;
		temp=temp->next;
		count++;
	}
	return ERROR;
}

// 辅助打印（按表中 (a,b,c) 格式输出）
void display(LinkList *head) {
    LinkNode *p = (*head)->next;
    printf("(");
    while (p != NULL) {
        printf("%d", p->data);
        if (p->next != NULL) printf(",");
        p = p->next;
    }
    printf(")\n");
}


int main(int argc,char ** argv)
{
	//习题2-5.2，单链表验证
	LinkList s = NULL;
    int i, x;

    // 序号 1：创建空线性表 s
    initList(&s);
    printf("1. initList(&s) -> ");
    display(&s);

    // 序号 2：在空表 s 的表尾处依次插入 6 个值
    for (i = 0; i < 6; i++) {
        insertList(&s, i, 2 * i);
    }
    printf("2. 插入6个值后 -> ");
    display(&s);

    // 序号 3：删除位置 3 的值并由 x 返回该值
    removeList(&s, 3, &x);
    printf("3. removeList(&s,3,&x) -> ");
    display(&s);

    // 序号 4：给位置 3 的元素赋值 -10
    setValue(&s, 3, -10);
    printf("4. setValue(&s,3,-10) -> ");
    display(&s);

    // 序号 5：在 s 中查找 10
    printf("5. find(&s,10) -> 返回值是 %d\n", find(&s, 10));

    // 序号 6：在 s 中查找 9
    printf("6. find(&s,9) -> 返回值是 %d\n", find(&s, 9));

	return 0;
}
