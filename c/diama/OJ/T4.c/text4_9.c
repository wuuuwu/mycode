#include<stdio.h>

void move(int n,char c1,char c2,char c3);
int main()
{
    int n;
    scanf("%d",&n);
    move(n,'a','b','c');
}
void move(int n,char c1,char c2,char c3)
{
    void daying(char x,char y);
    if(n==1)
    {
        daying(c1,c3);
    }
    else
    {
        move(n-1,c1,c3,c2);
        daying(c1,c3);
        move(n-1,c2,c1,c3);
    }

}

void daying(char x,char y)
{
    printf("%c->%c\n",x,y);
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