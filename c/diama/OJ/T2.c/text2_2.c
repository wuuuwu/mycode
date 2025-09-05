#include<stdio.h>
#include<string.h>
int main()
{
    char a[100];
    scanf("%s",&a);
    
    int len = strlen(a);    //字符串长度
    if (len>10)
    {
        printf("BAD");

    }

    else
    printf("GOOD");
    return 0;
}