#include <iostream>
using namespace std;

// 1. 整行单行注释
/* 2. 单行块注释 */
int/* 3. 夹在标识符间的块注释 */main()
{
	int a = 10 / 2; // 4. 行尾注释（前面的除号应保留）
	int b = 20 / /* 5. 除号后紧跟块注释 */ 4;
	/* 6. 跨越多行的块注释
	   里面包含 // 嵌套单行注释符号
	   以及连续星号 ***/
	char url[] = "http://example.com /* not comment */";
	char esc[] = "quote \" // still in string";
	char slash = '/';
	cout << a + b << " " << url << " " << esc << " " << slash << endl;
	return 0; // 7. 文件末尾无换行符的注释
}
