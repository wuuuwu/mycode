 #include <stdio.h>

int main() {
    int a;
    char b;
    while(scanf("%d %c",&a,&b)!=EOF)
    {
        getchar();

        int x = 7+4*a;  //列
        int y = a + 2;   //行
        for(int i = 0;i<x;i++)
        {
            printf("-");
        }
        printf("\n");



        for(int i = 0; i<y;i++)
        {
            
            for(int j = 0;j<x;j++)
            {
                
                if(i==0||i==y-1)
                    {
                        if(j==0)
                        {
                            printf("|");
                        }
                        if(j>0&&j<x-1)
                        {
                            printf(" ");
                        }

                        if(j==x-1)
                        {
                            printf("|");
                            printf("\n");
                            
                        }
                    }


                double zhongjian = (double)y/2+0.5;
                if(i == (int)zhongjian)
                {
                    if(j == 0 || j == x-2)
                    {
                        printf("|");
                        if(j == x-2)
                        {
                            printf("\n");
                        }
                    }
                    if(j >=1 && j<=a)
                    {
                        printf("%c",b);
                    }
                    else if(j == a+zhongjian || j == 2+2*a+1 || j == 1+2*a+zhongjian || j == 2+2*a+a ||  j == 2+2*a+2+a || j == 2+2*a+1+a+a)
                    {
                        printf("%c",b);
                    }
                    else{
                        printf(" ");
                    }
                }
            }

        }






        for(int i = 0;i<x;i++)
        {
            printf("-");
        }
        printf("\n");

    }
    

    return 0;
}