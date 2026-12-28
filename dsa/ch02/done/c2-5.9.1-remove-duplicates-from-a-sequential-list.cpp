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

//顺序表原地删除重复元素，时间复杂度 O(n^2)，空间复杂度 O(1)
int removeDuplicatesSeq(SeqList *L){
	int i,j,k;
	int isDup;
	if(L==NULL) return FALSE;
	if(L->n<=1) return TRUE;		//空表或仅1个元素无需去重
	k=1;		//k指向当前无重复前缀的下一个写入位置（第0个元素必须保留）
	for(i=1;i<L->n;i++){
		isDup=FALSE;
		//在已保留的无重复区间[0,k-1]中查找是否已经存在L->element[i]
		for(j=0;j<k;j++){
			if(L->element[j]==L->element[i]){
				isDup=TRUE;
				break;
			}
		}
		//若未重复，则保留到无重复前缀末尾
		if(isDup==FALSE){
			L->element[k]=L->element[i];
			k++;
		}
	}
	L->n=k;		//更新顺序表最终长度
	return TRUE;
}

void displaySeq(SeqList *L) {
    int i;
    printf("{");
    for (i = 0; i < L->n; i++) {
        printf("%d", L->element[i]);
        if (i < L->n - 1) printf(",");
    }
    printf("} (表长: %d)\n", L->n);
}

int main(int argc,char ** argv)
{
	//习题2-5.9.1，顺序表去重
	SeqList L;
    int arr[] = {15, 20, 15, 30, 20, 40, 15, 50, 30};
    int i;

    L.n = 9;
    for (i = 0; i < L.n; i++) L.element[i] = arr[i];

    printf("顺序表去重前：");
    displaySeq(&L);

    removeDuplicatesSeq(&L);

    printf("顺序表去重后：");
    displaySeq(&L);

	return 0;
}
