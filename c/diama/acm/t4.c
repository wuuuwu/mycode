#include<stdio.h>
#include<string.h>
int main()
{
    int T,len,i;
    char n[1002];
    scanf("%d",&T);
    getchar();// 吸收回车

    while (T--)
    {
        gets(n);

        len = strlen(n);
        char temp;
        for( i = 0;i<len/2;i++)
        {
            temp = n[i];
            n[i] = n[len-i-1];
            n[len-i-1] = temp;
        }
    printf("%s\n",n);
    if (T) printf("\n");
    else printf("");

    }
    return 0;
}