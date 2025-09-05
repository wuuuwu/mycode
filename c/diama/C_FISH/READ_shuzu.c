#include <stdio.h>

int main()
{
    int i;
    int j;

    printf("number");
    scanf("%d",&j);
    printf("请输入你的字符：");
    getchar();

    char  a[j+1];
    
    for (i=0;i<j;i++)
    {

        scanf("%c",&a[i]);

        
    }
    a[j] = '\n';
    printf("%s",a);

    
    
    return 0;

}



