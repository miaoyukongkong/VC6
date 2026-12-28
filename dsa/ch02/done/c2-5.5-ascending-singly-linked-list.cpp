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

//辅助函数：根据数组尾插法快速构建带头结点的单链表
LinkList createFromArray(int arr[],int n){
	int i;
	LinkList head=(LinkList)malloc(sizeof(LinkNode));
	LinkNode *tail=head,*s;
	head->data=n;
	head->next=NULL;
	for(i=0;i<n;i++){
		s=(LinkNode*)malloc(sizeof(LinkNode));
		s->data=arr[i];
		s->next=NULL;
		tail->next=s;
		tail=s;
	}
	return head;
}

//辅助函数：按{a,b,c}格式打印单链表
void display(LinkList head){
	LinkNode *p;
	if(head==NULL) return;
	p=head->next;
	printf("{");
	while(p!=NULL){
		printf("%d",p->data);
		if(p->next!=NULL) printf(",");
		p=p->next;
	}
	printf("}\n");
}

//函数1：确定在有序单链表中比正整数x大的不同整数有几个
int countGreaterUnique(LinkList head,ELEMType x){
	LinkNode *p;
	int count=0;
	ELEMType lastVal=-1;		//题目限定序列为正整数，可用-1作为初始标记
	if(head==NULL || head->next==NULL) return 0;	//链表无效或空链表
	p=head->next;
	//跳过所有小于等于x的结点
	while(p!=NULL && p->data<=x){
		p=p->next;
	}
	//统计不重复的较大值
	while(p!=NULL){
		if(count==0 || p->data!=lastVal){
			count++;
			lastVal=p->data;
		}
		p=p->next;
	}
	return count;
}

//函数2：将单链表中比正整数x小的数按递减次序重排，仍然放置在原单链表中
void reverseLessThanX(LinkList head,ELEMType x){
	LinkNode *p,*q,*firstTail;
	if(head==NULL || head->next==NULL) return;
	p=head->next;
	//若第一个元素就已经大于等于x，说明没有比x小的数，无需重排
	if(p->data>=x) return;
	firstTail=p;		//原首元结点在头插逆置后，将成为新前缀的尾结点
	head->next=NULL;	//断开原链表，准备头插法重组
	//将所有小于x的结点依次头插到head之后
	while(p!=NULL && p->data<x){
		q=p->next;		//暂存后继结点
		p->next=head->next;
		head->next=p;
		p=q;
	}
	//将逆置后的前缀表尾，与剩余不小于x的部分连接起来
	firstTail->next=p;
}

//函数3：将比x大的偶数从单链表中删除
void deleteGreaterEven(LinkList head,ELEMType x){
	LinkNode *prev,*curr;
	if(head==NULL || head->next==NULL) return;
	prev=head;
	curr=head->next;
	while(curr!=NULL){
		if(curr->data>x && curr->data %2 ==0){
			prev->next=curr->next;
			free(curr);
			head->data--;
			curr=prev->next;
		}else{
			prev=curr;
			curr=curr->next;
		}
	}
}

int main(int argc,char ** argv)
{
	//习题2-5.5，升序单链表
	int arr[] = {10, 20, 30, 30, 40, 41, 50, 50, 51};
    int n = 9;
    LinkList L1, L2, L3;

    // 测试（1）：统计比 30 大的不同整数个数
    L1 = createFromArray(arr, n);
    printf("原始有序序列：");
    display(L1);
    printf("（1）比 30 大的不同正整数个数为：%d 个\n\n", countGreaterUnique(L1, 30));

    // 测试（2）：将比 40 小的数按递减次序重排
    L2 = createFromArray(arr, n);
    reverseLessThanX(L2, 40);
    printf("（2）将比 40 小的数递减重排后：");
    display(L2);
    printf("\n");

    // 测试（3）：将比 30 大的偶数删除（应删除 40, 50, 50）
    L3 = createFromArray(arr, n);
    deleteGreaterEven(L3, 30);
    printf("（3）将比 30 大的偶数删除后：");
    display(L3);

	return 0;
}
