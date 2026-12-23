#include <iostream>
#include <string>
using namespace std;

template<class T>
T sumArray(T array[],int size)
{
	T sum=0;
	for(int i=0;i<size;i++)
		sum+=array[i];
	return sum;
}

int main()
{
	//习题9-5.3，函数模板之数组求和
	// 1. 整数测试
    int intArr[] = {10, 20, 30, 40, 50};
    cout << "整数数组前3个元素之和: " << sumArray(intArr, 3) << endl;

    // 2. 浮点数测试
    double doubleArr[] = {1.5, 2.5, 3.2, 4.8};
    cout << "浮点数组前3个元素之和: " << sumArray(doubleArr, 3) << endl;

    // 3. 字符测试（按 ASCII 码值相加）
    // '!'(33) + '$'(36) + '%'(37) = 106，对应 ASCII 字符 'j'
    char charArr[] = {'!', '$', '%', 'A'};
    char charRes = sumArray(charArr, 3);
    cout << "字符数组前3个元素之和(字符形式): " << charRes << endl;
    cout << "字符数组前3个元素之和(ASCII数值): " << (int)charRes << endl;
	
	return 0;
}