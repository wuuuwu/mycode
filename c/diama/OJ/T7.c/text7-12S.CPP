#include<bits/stdc++.h>
using ll = long long;
using namespace std;
typedef struct 
{
    ll score;
    int pai1;
    int pai2;
}student;

int compare(const void *p,const void *q)
{
    student *A = (student *)p;
    student *B = (student *)q;
    return B->score-A->score;
}
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    student stu[t];
    for(int i=0;i<t;i++)
    {
        cin>>stu[i].score;
        stu[i].pai1 = i;  //原来顺序
    } 
    qsort(stu,t,sizeof(student),compare);
    for(int i = 0;i<t;i++)
    {
        stu[i].pai2 = i;   //新的顺序
    }
    int cnt=0;

    /*
    for(int i = 0;i<t;++i)
    {
        if(cnt == t) break;
        if(stu[i].pai1==cnt)
        {
            printf("%d ",stu[i].pai2+1);
            //cout<<stu[i].pai2<<' ';
            cnt++;
            i=0;
        }
    }
    */
   int j = 0;
    while(1)
    {
        
        if(cnt == t) break;
        if(stu[j].pai1==cnt)
        {
            printf("%d ",stu[j].pai2+1);
            cnt++;
            j=0;
        }
        else{
            j++;
        }

    }
    return 0;
}