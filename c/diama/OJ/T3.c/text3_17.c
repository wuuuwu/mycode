#include<stdio.h>
int main(){
	int x=0,i,count;
	int n;
	scanf("%d", &n);
	while (n!= 0){
		i = n % 10;
		if (i!=4 &&i!=7)
			break;
		else
			x++;
			n=n/10;
	}
	if (n==0){
		while (x!=0){
			count=x%10;
			if (count!=4&&count!=7){
				break;
			}
			x=x/10;
		}
		if (x==0){
			printf("YES");
		}else{
			printf("NO");
		}
	}else
		printf("NO");
}

/*#include<stdio.h>    //要正着算一遍在反着算一遍
int main()
{   int n,i,j,a,T,t;
    int x = 0;  //4he 7的个数
    int p,q;
    scanf("%d",&n);
     for (i=0;i<=1000;i++)
    {
        for(j=0;j<=1000;j++)
        {
            if (4 * i + 7 * j == n)  
            {
                goto A;
            }          
        }
    }
    printf("NO");
    return 0;
A:        for (i=0;i<=1000;i++)
        {
            for(j=0;j<=1000;j++)
            {
                if (4 * i + 7 * j == n)                     
                {   
                    T = i;
                    t = j;

                    for (;i>0;i--)     
                    {x = x + 1;}

                    if (T !=0 && t == 0 || T == 0 && t!= 0)

                    {
                        {
                            for (p = 0;p <= 1000;p++)
                            {   for (q = 0;q <= 1000;q++)
                                {
                                    if (4 * p + 7 * q == x)
                                    {
                                        printf("YES");
                                        return 0;}
                                    else if (p == 1000 && q == 1000)
                                    {
                                        printf("NO");
                                        return 0;
                                    }
                                    else;
                                }
                            }
                        }               
                    }
                    else 
                    {
                        for (;j>0;j--)
                        {x = x + 1;
                            for (p = 0;p <= 1000;p++)
                                {   for (q = 0;q <= 1000;q++)
                                    {
                                        if (4 * p + 7 * q == x)
                                        {printf("YES");
                                        return 0;}

                                        else if (p == 1000 && q == 1000)
                                        {
                                            printf("NO");
                                            return 0;
                                        }                                                                      
                                    }
                            }
                        }
                    }
                }          
            }
        }
        printf("NO");
        return 0;
}


/*#include<stdio.h>
int main()
{   int n,i,j,a;
    scanf("%d",&n);
    for (i=0;i<=100;i++)
    {
        for(j=0;j<=100;j++)
        {
            if (4 * i + 7 * j == n)  
            {
                goto A;
            }          
        }
    }
    printf("NO");
    return 0;
}*/
