#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    //*** *** *** *** 12
    //**** **** **** **** ** 18
    //**** **** ***
    int a = n;
    for (int i = 0; i < 3*n+1; i++)
    {
        for (int j = 0; j < 7*n+1; j++)
        {
            if (i == 0 || i == 3*n+1){
                if (j < 3*n || j>3*n+n )
                {
                    printf("*");
                }
                else
                {
                    printf(" ");
                }
            }
            else if (i % 2 == 0)
            {
                if ((j < n || j>7*n+1-n) && j%2 !=0)
                {
                    printf("*");
                }
                else
                {
                    printf(" ");
                }

            }
            else if (i % 2!= 0)
            {
                printf("\n");
            }
            
        }
        printf("\n");
        
        {
    }

   
    }
     return 0;
}