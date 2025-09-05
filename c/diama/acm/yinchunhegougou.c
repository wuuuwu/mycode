#include<stdio.h>
int check(int x);
int main(){
    for(int  num=1;num<=10000;num++){
        if(check(num*num))printf("%d %d\n",num,num*num);
    }
    return 0;
} 
int check(int x) {
    int temp = x;
    int reversed_num = 0;

    while (temp > 0) {
        reversed_num = reversed_num * 10 + temp % 10;
        temp /= 10;
    }

    return x == reversed_num;
}