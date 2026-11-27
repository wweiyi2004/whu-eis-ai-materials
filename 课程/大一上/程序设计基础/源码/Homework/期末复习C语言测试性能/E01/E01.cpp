#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <conio.h> 




int main() {

	char ch;

	ch = _getch();  // 等待用户输入一个字符，无需按回车键  
	ch = _getch();
	printf("%c", ch);  // 打印用户输入的字符  

	return 0;

}