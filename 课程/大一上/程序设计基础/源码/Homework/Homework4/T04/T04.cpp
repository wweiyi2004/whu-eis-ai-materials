/*
* 题目：
编写一个程序，输入两段长度不超过1000个字符的字符串
实现：
1.求这两个字符串分别的长度
2.把两个字符串分别备份一份
3.比较两个字符串的大小
4.把第二个字符串连在第一个字符串的后面并且输出
5.查找某子串是否在第一个字符串中并输出他的位置
strlen求字符串长度
gets_s字符串安全输入
strcpy(a,b),把b复制给a
strcmp按ascall码顺序比较字符换大小
strcat(a,b)，把b接在a的后面
strstr(a,b)查找b在a中的位置，若不存在，返回值为0
*/
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <string.h>
#define maxnlen 1000

void main()
{
    char s[maxnlen * 2], s1[maxnlen * 2], q[maxnlen * 2], q1[maxnlen * 2];
    char f[maxnlen * 2];
    char *p;
    printf("请分别输入两个长度不超过1000字符串，s,q:\n");
    gets_s(s,maxnlen);
    gets_s(q, maxnlen);
    
    printf("s的长度为%d,q的长度为%d\n", strlen(s), strlen(q));

    //备份
    strcpy(s1, s);
    strcpy(q1, q);
    //
    if (strcmp(s, q) > 0) printf("字符串s比q大\n");
    else if(strcmp(s, q) < 0) printf("字符串s比q小\n");
    else printf("字符串s和q一样大\n");

    strcat(s, q);
    printf("把q接在s后面的结果是:\n");
    printf("%s\n", s);

    printf("请输入你要在s中查找的子串:\n");
    scanf("%s", f);
    
    if (p = strstr(s, f)) printf("s中存在这个子串，第一次出现时第一个字符所在s字符串的位置是%d\n", p-s+1);
    else printf("s中不存在这个子串！！\n");

    system("pause");
}