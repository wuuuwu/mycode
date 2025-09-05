#include<stdio.h>
int com(int x,int y);
int main()
{
    int a,b,t;
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d %d",&a,&b);
        printf("%lld\n",com(a,b));
    }
    return 0;
} 

int com(int x, int y) {
    if (y == 0 || x == y) {
        return 1;
    } else if (y == 1) {
        return x;
    } else {
        return com(x - 1, y - 1) + com(x - 1, y);  //C(x, y) = C(x - 1, y - 1) + C(x - 1, y)
    }
}

