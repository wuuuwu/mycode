#include<stdio.h>

#include<math.h>

int happy(int year, int month, int day);

int main() {

        char ch;

        int year, month, day;

while (scanf("%d%c%d%c%d", &year, &ch, &month, &ch, &day) != EOF) {

printf("%d ", happy(year, month, day));

}

return 0;

}

int happy(int year, int month, int day)
{
    if (month < 12 && month > 1)
    {
        if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12 )
        {
            if (day > 31 && day < 1)
            {
                return -2;
            }
            else return 1;
        }
        if (month == 4 || month == 6 || month == 9 || month == 11)
        {
            if (day > 30 && day < 1)
            {
                return -2;
            }
            else return 1;
        }
        if (month == 2)
        {
            if (year % 4 == 0 && year % 100!= 0 || year % 400 == 0)  // 闰年
            {
                if (day > 29 || day < 1)
                {
                    return -2;
                }
                else return 1;
            }
            else {
                if (day > 28 || day < 1)
                {
                    return -2;
                }
                else return 1;
            }
        }
    }
    else return -1;


}