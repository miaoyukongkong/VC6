#include <iostream>
using namespace std;


 
int main()
{
	int a = 10 / 2; 
	int b = 20 /   4;
	 
	char url[] = "http://example.com /* not comment */";
	char esc[] = "quote \" // still in string";
	char slash = '/';
	cout << a + b << " " << url << " " << esc << " " << slash << endl;
	return 0; 
}
