#include <stdio.h>
#include <string.h>
int main()
{
    char a[26];  //fu
    char b[26];  //mu
    char c[51];  //zi
    
    while ( scanf("%s %s",a,b) == 2)
    {
        int len1 = strlen(a);
        int len2 = strlen(b);
        int len =0;
        
        if (len1>len2)
        {
            len = len2;
        }
        else len = len1;
        if(b[0]<97)
        {b[0] = b[0] + 32;}
        for (int i = 0,k = 1,j = 0; i < 2*len && j< 2*len; i=i+1,k=k+2,j=j+2)
        {
            c[j] = a[i];
            c[k]= b[i];
        }
        c[2*len] = '\0';
    printf("%s\n",c);
    }
    return 0;
}
int max(int x,int y)           //定义的函数在main外面
    {
    int z;
    if (x > y) z=x;
    else z=y; 
    return(z);
    }

int min(int x,int y)
	{
	int z;
	if ( x< y) z = x;
	else z = y;
	return(z);
	}