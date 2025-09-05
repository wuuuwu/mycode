
#include <stdio.h>
int main()
{
int m,n;
int a,b;
int u,o;
int e;
int p,q;
int check=1;
scanf ("%d %d",&n,&m);
int str[100][100];
for (a=1;a<=n;a++)
{
for (b=1;b<=m;b++)
{
scanf ("%d",&str[a][b]);
}
}
for (a=1;a<=n;a++)
{
for (b=1;b<=m;b++)
{
if (str[a][b]<str[a][check]) check=b;
}
 for (e = 1; e <= n; e++)
{
if (str[a][check] < str[e][check])
break;
}
if (e== n + 1)
{
   u = a;
o = check;
   break;
  }
 }
a1: printf ("(%d,%d)",u,o);
return 0;
}






/*#include<stdio.h>
#include<string.h>
int main()
{
    int a,b;
    char o[100];
    scanf("%d %d",&a,&b);
    while(a--)
    {
        scanf("%s",&o);
        int len = strlen(o);
        if(len == b)
        {
            putchar('\n');
        }
    }

    return 0;
}*/