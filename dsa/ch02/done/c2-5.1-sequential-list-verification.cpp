#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0
#define ERROR -1
#define maxSize 100

typedef int ELEMType;
typedef struct {
	ELEMType element[maxSize];
	int n;
}SeqList;
typedef int Position;

//初始化顺序表
int initList(SeqList *L){
	L->n=0;
	return TRUE;
}

int isEmpty(SeqList *L){
	return L->n==0 ? TRUE : FALSE;
}

int isFull(SeqList *L){
	return L->n==maxSize ? TRUE : FALSE;
}

//插入元素
int insertList(SeqList *L,Position pos,ELEMType x){
	int i;
	if(isFull(L)==TRUE) return FALSE;
	if(pos<0 || pos>L->n) return ERROR;
	for(i=L->n;i>pos;i--){
		L->element[i]=L->element[i-1];
	}
	L->element[pos]=x;
	L->n++;
	return TRUE;
}

//删除元素
int removeList(SeqList *L,Position pos,ELEMType *x){
	int i;
	if(isEmpty(L)==TRUE) return FALSE;
	if(pos<0 || pos>L->n) return ERROR;
	*x=L->element[pos];
	for(i=pos;i<L->n-1;i++){
		L->element[i]=L->element[i+1];
	}
	L->n--;
	return TRUE;
}

//赋值
int setValue(SeqList *L,Position pos,ELEMType x){
	if(pos>=0 && pos<L->n){
		L->element[pos]=x;
		return TRUE;
	}
	return FALSE;
}

//查找第一次出现的位置
int find(SeqList *L,ELEMType x){
	int i;
	for(i=0;i<L->n;i++){
		if(L->element[i]==x) return i;
	}
	return ERROR;
}

// 辅助打印（按表中 (a,b,c) 格式输出）
void display(SeqList *L) {
    int i;
    printf("(");
    for (i = 0; i < L->n; i++) {
        printf("%d", L->element[i]);
        if (i < L->n - 1) printf(",");
    }
    printf(")\n");
}


int main(int argc,char ** argv)
{
	//习题2-5.1，顺序表验证
	SeqList s;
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
