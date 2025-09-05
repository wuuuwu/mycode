#include <stdio.h>
#include <string.h>

int main() {
    char s1[100000], s2[100000];
    int N;

    while (scanf("%s %s %d", s1, s2, &N) == 3) {

        char s3[200000];
        strncpy(s3, s2, N);  //将s2的前N个字符复制到s3中
        s3[N] = '\0';
        strcat(s3, s1);    //在s3的第N个位置插入s1
        strcat(s3, s2 + N);   //将s2的剩余字符连接到s3的末尾

        printf("%s\n", s3);
    }
    return 0;
}