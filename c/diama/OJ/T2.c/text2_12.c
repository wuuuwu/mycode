#include<stdio.h>
int main()
{
    int i,j,a,b,c,d,e,f;
    scanf("%d",&i);
    a = i % 60; //S
    b = (i - a)/60; 
    d = b % 60;//min
    c = (i - a - d*60)/60/60;//h
    printf("%d %d %d",c,d,a);


    return 0;
}