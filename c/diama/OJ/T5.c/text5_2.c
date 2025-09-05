#include <stdio.h>
int jueduizhi(int x);
int main() {
    char *shengxiao[] = {"鼠", "牛", "虎", "兔", "龙", "蛇", "马", "羊", "猴", "鸡", "狗", "猪"};
    char *shengxiao2[] = { "猪","狗", "鸡", "猴", "羊", "马", "蛇", "龙", "兔", "虎", "牛", "鼠"};

    int n;

    while (scanf("%d", &n) == 1) {
        int m,z;
      
        
        if (n > 0)
        {
              m = (n % 12)+8;
            if (m >= 12)
            {
                m = m % 12;

            }
            printf("%s\n", shengxiao[m]);  //为什么+8是对的，-4是错的？
        }
        if (n < 0)
        {
            n = jueduizhi(n);
            z = (n % 12) +2;
            if (z >= 12)
            {
                z = z % 12;

            }
            
            printf("%s\n", shengxiao2[z]);

        }
    }
}
int jueduizhi(int x)
{
    if (x < 0)
    {x =  (-x);}
    return x;
}