#include  <stdio.h>
int main()
{
    int i,num;
    _Bool flag = 1;
    printf ("输入整数");
    scanf("%d", &num);   
    
    for (i=2; num/2>i; i++)
    {
        if (num %i == 0)
        {
            flag = 0;
        }
    }
    
    
    if(flag == 1)         //(flag ==1) 不能用 flag = 1 ,不然就赋值了                     
    {
    printf ("%d是一个素数!",num);

    }
    else{
        printf ("%d不是素数!\n",num);
    }

    return 0;
}