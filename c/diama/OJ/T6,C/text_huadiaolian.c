#include<stdio.h>
#include<math.h>
#include<string.h> 
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,m,i,j;
        int a1,b1,a2,b2;
        int diyi[24]={0};
        int dier[24]={0};
        int w=0,e=0,count=0;
        scanf("%d %d",&n,&m);
        while(n--){
            scanf("%d %d",&a1,&b1);
            while(a1<=b1){
                i=a1;
                diyi[i]=1;
                a1++;//从a1到b1的时间段都用1填充 ，表示这个时间段不空缺
            }
        }
        while(m--){
            scanf("%d %d",&a2,&b2);
            while(a2<=b2){
                j=a2;
                dier[j]=1;//与上面同理
                a2++;
            }
        }
        for(w=0;w<24;w++){
            if(diyi[w]==dier[w]&&diyi[w]==1){//如果两个人都有时间，就可以让总时间加1
                count++;//count记录总时间 
            }
        }
        printf("%d\n",count);
    }
    return 0;
}

/*#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    int shijian[24]={0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23};
    while (t--)
    {
        int sum = 0;
        int n;//n代表花花在线的区间个数
        int m;//m代表雕在线的区间个数
        scanf("%d %d",&n,&m);
        
        int a[24];//花花的区间
        int b[24];//雕的区间
        int i;
        int l;


        for (i = 0; i < n; i++)
        {
            int x,y;
            int j=0;
            scanf("%d %d",&x,&y);
            for (j = x,i = 0; j <= y; j++,i++)
            {
                int ymy = 0;
                for(int k = 0; k < 24; k++)
                {
                    
                    if (a[k]!= shijian[j])
                    {
                        ymy = 0;
                    }
                    else {ymy = 1;
                    break;}
                }
                if (ymy == 0)
                {
                    a[i] = shijian[j];
                }
            }
            
        }

        
        for (l = 0; l < m; l++)
        {
            int x,y;
            int j;
            scanf("%d %d",&x,&y);
            for (j = x,l = 0; j <= y; j++,l++)
            {
                int ymy = 0;
                for(int k = 0; k < 24; k++)
                {
                    

                    if (b[k] != shijian[j])
                    {
                        ymy = 0;
                    }
                    else {ymy = 1;
                    break;}
                }
                if (ymy == 0)
                {
                    b[l] = shijian[j];
                }
                
            }

        }


        int g;
        for (g = 0; g < 24; g++)
        {
            
            if (a[g] == b[g])
            {
                sum += 1;
            }
        }
    printf("%d\n",sum);
    }
    return 0;

}*/