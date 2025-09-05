#include<stdio.h>
int solve(int N);
int main()
{  
    int N; 
    scanf("%d",&N);
    printf("%d\n",solve(N));  
    return 0;  
} 
int solve(int N) {
    if(N == 0)
    {
        return 0;
    }
    if (N == 1) {
        return 1;
    } else if (N == 2) {
        return 1;
    } else if (N == 3) {
        return 1;
    } else if (N == 4) {
        return 2;

    } else {
        if((N-1)%3==0)
        {
            return (N-1)/3+1;
        }
        else if((N-1)%3==1)
        {
            return (N-1)/3+1;
        }
        else if((N-1)%3==2)
        {
            return (N-1)/3+1;
        }
    }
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
