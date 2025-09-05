#include<stdio.h>
#include<math.h>
int yuanshang(int a,int b,int len);
int main()
{
    int manhadun=0;
    int manhadunzuobiao=0;
    int zaiyuanshang[10000][2];
    int a,b,len;
    int x = 0;
    scanf("%d %d %d",&a,&b,&len);
    for(int i = -len;i<=len;i++)
    {
        for(int j = -len;j<=len;j++,x++)
        {
            
            if(yuanshang(i,j,len))
            {
              zaiyuanshang[x][0]=i+a;
              zaiyuanshang[x][1]=j+b;  
              if(abs(i)+abs(j)+abs(a)+abs(b)>manhadun)
              {
                  manhadun=abs(i)+abs(j)+abs(a)+abs(b);
                  manhadunzuobiao=x;
              } 
            }
            
        }
    }
    printf("%d %d",zaiyuanshang[manhadunzuobiao][0],zaiyuanshang[manhadunzuobiao][1]);
    return 0;
}

int yuanshang(int a,int b,int len)
    {
        if(a*a +b*b == len*len)
        {
            return 1;
        }
        else return 0;
    }