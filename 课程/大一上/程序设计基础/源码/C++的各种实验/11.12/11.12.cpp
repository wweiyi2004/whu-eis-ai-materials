#include <stdio.h>
#include <string.h>

void main()
{
	char a[] = "";//12\tab\0cd\x000EF
	printf("%d\n", sizeof(a));
	printf("%s", a);
}