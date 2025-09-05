#include<bits/stdc++.h>
using namespace std;
typedef struct 
{
    char name[100];
    char pass[6];
    int num_pass=0;
    long long time;
}student;

int compare1(const  void *p,const void *q)
{
    student *A = (student *)p;
    student *B = (student *)q;
    if(A -> num_pass > B ->num_pass)
    {
        return -1;
    }
    else if(A -> num_pass < B -> num_pass)
    {
        return 1;
    }
    else if(A -> num_pass == B -> num_pass)
    {
        if(A -> time > B ->time)
        {
            return 1;
        }
        else{
            return -1;
        }
    }
}



int main()
{
    int x,y;
    scanf("%d %d",&x,&y);
    //getchar();
    student stu[x];

    //读取输入并排序
    for(int i = 0;i<x;i++)
    {
        getchar();
        scanf("%s %c %c %c %c %c %c %d",stu[i].name,&stu[i].pass[0],&stu[i].pass[1],&stu[i].pass[2],&stu[i].pass[3],&stu[i].pass[4],&stu[i].pass[5],&stu[i].time);
        for(int j=0;j<6;j++)
        {
            if(stu[i].pass[j]=='+')
            {
                stu[i].num_pass++;
            }
        }
    }
    qsort(stu,x,sizeof(student),compare1);
    for(int i = 0;i<y-1;i++)
    {
        printf("%s\n", stu[i].name);
    }
    printf("%s",stu[y-1].name);
}