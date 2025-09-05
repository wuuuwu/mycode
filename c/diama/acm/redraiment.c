#include <stdio.h>

int main() {
    int day, month;
    while (scanf("%d/%d", &month, &day) && (month || day)) {
        int a[63];
        for(int i = 0; i < 63; i++)
        {
            a[i] = 0;
        }
        int n = 0;  //tingdian
        
        for(int i = 0; i < 62; i++)
        {
			int kong = (1+n)*n/2;
            if(i == 0 ) //|| i %((kong+n)) == 0
            {
                n++;
                a[i] = 1;
                continue;
            }
            else if(i %((kong+n)) == 0)
            {
                n++;
                a[i] = 1;
            }
			else{
				a[i] = 0;
			}

        }
        int x;
        x = (month-7)*31+day;
        int count = 0;
        for(int i = x-1; i < 62; i++)
        {
            if(a[i] == 1)
            {
                count++;
            }
        }
        printf("%d\n", count);
    }
    return 0;
}