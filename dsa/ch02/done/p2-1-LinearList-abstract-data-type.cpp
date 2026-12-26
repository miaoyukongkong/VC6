//程序2-1，线性表抽象数据类型
ADT LinearList{
	数据部分：
		L;										//线性表
	操作部分：
		int initList(LinearList * L);			//初始化线性表，创建一个空表L
		int clear(LinearList * L);				//将表L置空
		int isEmpty(LinearList * L);			//如果表L为空，则返回1，否则返回0
		int isFull(LinearList * L);				//如果表L为满，则返回1，否则返回0
		int length(LinearList * L);				//返回表L的当前长度
		//在表L的位置pos处插入元素x
		int insertList(LinearList * L,Position pos,ELEMType x);
		//删除表L中位置pos处的元素并通过x返回
		int removeList(LinearList * L,Position pos,ELEMType * x);
		//给表L位置pos处的元素赋值x
		int setValue(LinearList * L,Position pos,ELEMType x);
		//返回表L中位置pos处的元素
		int getValue(LinearList * L,Position pos,ELEMType * x);
		//返回元素x在表L中第一次出现的位置
		Position find(LinearList * L,ELEMType x);
}