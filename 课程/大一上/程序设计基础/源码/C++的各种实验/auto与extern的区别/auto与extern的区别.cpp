#include <stdio.h>  

// 在其他文件中定义的整型变量  
extern int my_variable;

int main() {
    // 输出外部变量my_variable的值  
    printf("The value of my_variable is: %d\n", my_variable);
    return 0;
}