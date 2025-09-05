#include <stdio.h>   //？
#include <string.h>

int main() {
    char a[10000];
    char *p = a;
    while (fgets(a, sizeof(a), stdin)!= NULL) {   //读取输入的字符串
        char *p = a;                    // 指针p指向字符串a的首地址
        int i = 0;                     // 计数器i初始化为0
        while (*p!= '\0') {              // 当指针p指向的字符不为'\0'时，循环继续执行
            if (*p == *(p+1)) {           // 如果指针p指向的字符和下一个字符相同，则执行以下操作
                p++;                     // 指针p指向下一个字符，这样就跳过了重复的字符
            } else {
                a[i++] = *p;           // 否则，将指针p指向的字符赋值给a[i]，并将i加1
                p++;
            }
        }
        a[i] = '\0';
        printf("%s", a);
        
    }
    return 0;
}
