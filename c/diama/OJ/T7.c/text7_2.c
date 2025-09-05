#include<stdio.h>
int main()
{
    int x,y;
    scanf("%d %d",&x,&y);
    /*int n[100000];//zkzh
    char m[x][16];//name
    int s[1];//score
    */

    struct student
    {
        int zkzh;
        char name[16];
        int score;
    }stu[x];   //x个学生
    
    for(int i=0;i<x;i++)
    {
        scanf("%d %s %d",&stu[i].zkzh,stu[i].name,&stu[i].score);
    }

    int shuru[y][15];
    int changdu;
    changdu = sizeof(stu[1].zkzh);
    for(int i=0;i<y;i++)
    {
        scanf("%d",&shuru[i][0]);
    }
    for (int i=0;i<y;i++)
    {
        for (int j=0;j<x;j++)
        {
            if (shuru[i][0]==stu[j].zkzh)
            {
                if (stu[j].score>=90)
                {
                    printf("A\n");
                }
                else if (stu[j].score>=80)
                {
                    printf("B\n");
                }
                else if (stu[j].score>=70)
                {
                    printf("C\n");
                }
                else if (stu[j].score>=60)
                {
                    printf("OK\n");
                }
                else
                {
                    printf("ARE YOU PIG?\n");
                }

            }
        }
    }

    return 0;
}



/*#include<stdio.h>
#include<stdlib.h> // 为了使用 qsort 函数和 malloc 函数
#include<string.h> // 为了使用 strcpy 函数

typedef struct {
    char name[20];
    int zkz;
    int cj;
} Student;

int main()
{
    int x, y;
    scanf("%d %d", &x, &y);

    Student* stu = (Student*)malloc(x * sizeof(Student));
    for (int i = 0; i < x; i++) {
        scanf("%d %s %d", &stu[i].zkz, stu[i].name, &stu[i].cj);
    }

    for (int i = 0; i < y; i++) {
        int shuruzkz;
        scanf("%d", &shuruzkz);

        for (int j = 0; j < x; j++) {
            if (shuruzkz == stu[j].zkz) {
                if (stu[j].cj >= 90)
                    printf("A\n");
                else if (stu[j].cj >= 80)
                    printf("B\n");
                else if (stu[j].cj >= 70)
                    printf("C\n");
                else if (stu[j].cj >= 60)
                    printf("OK\n");
                else
                    printf("ARE YOU PIG?\n");
                break;
            }
        }
    }

    free(stu);
    return 0;
}*/