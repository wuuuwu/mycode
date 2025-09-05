#include <stdio.h>
#include <string.h>
int main()
{
    char a[1000];
    char a1[4]={'A','B','A'};
    char a2[4]={'B','A','B'};
    while ((fgets(a, sizeof(a), stdin)!= NULL))
    {
        int len1 = strlen(a);
        for(int i=0;i<len1;i++)
        {
            if(a[i]!=a[i+1])
            {
                if (((a[i+1]==a[i+2]) && ((a[i+1]=='A')||(a[i+2]=='B'))) && ((a[i+2]=='B')&&(a[i+3]=='A') || (a[i+2]=='A'&&a[i+3]=='B')  ))
                {
                    printf("yu ye sa wang dai xing\n");
                    break;
                }
                if ((a[i+1]!=a[i+2]))
                {
                    if((a[i+1]=='A' && a[i+2]=='B') || (a[i+1]=='B' && a[i+2]=='A')&& (a[i+3]=='\0'))
                    {printf("yu ye sa wang dai xing\n");
                    break;}
                    if(((a[i+1]=='A' && a[i+2]=='B') || (a[i+1]=='B' && a[i+2]=='A')) && ((a[i+3] != 'A')&&(a[i+3]!='B')) )
                    {printf("yu ye sa wang dai xing\n");
                    break;}
                }


            }
            if (i == len1-1)
            {printf("zhen shi ou ba\n");
            break;}
        }
    }
    return 0;
}