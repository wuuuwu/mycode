#include<stdio.h>
#include<math.h>
void happy(int row);
int main() {
    happy(9);
    return 0;
}
void happy(int row)
{
    int i,j;
    //i = row;
    //j = row;
    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            if (j!= i)
            {
            printf("%d*%d=%d ", j, i, i*j);
            }
            if (j == i)
            {
            printf("%d*%d=%d", j, i, i*j);
            }
        }
        printf("\n");

    }
}