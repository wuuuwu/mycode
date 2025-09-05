#include <stdio.h>
#include <stdlib.h>

struct student
{
	char xm[10];
	float a,b,c,ave;
};
struct student stu[10000];

int comp(const void *p, const void *q);

int main()
{
	int n,i,max,maxi;
	scanf("%d",&n);
	for(i = 0; i < n; i++)
	{
		scanf("%s %f %f %f",
		&stu[i].xm,&stu[i].a,&stu[i].b,&stu[i].c);
		stu[i].ave = 1.0 * (stu[i].a + stu[i].b + stu[i].c) / 3;
	}
	
	max = 0;
	maxi = 0;
	for(i = 0; i < n; i++)
	{
		if(stu[i].a > max) 
		{
			max = stu[i].a;
			maxi = i;
		}
	}
	printf("%s %.2f %.2f %.2f\n",
	stu[maxi].xm,stu[maxi].a,stu[maxi].b,stu[maxi].c);
	
	max = 0;
	maxi = 0;
	for(i = 0; i < n; i++)
	{
		if(stu[i].b > max) 
		{
			max = stu[i].b;
			maxi = i;
		}
	}
	printf("%s %.2f %.2f %.2f\n",
	stu[maxi].xm,stu[maxi].a,stu[maxi].b,stu[maxi].c);
	
	max = 0;
	maxi = 0;
	for(i = 0; i < n; i++)
	{
		if(stu[i].c > max) 
		{
			max = stu[i].c;
			maxi = i;
		}
	}
	printf("%s %.2f %.2f %.2f\n",
	stu[maxi].xm,stu[maxi].a,stu[maxi].b,stu[maxi].c);
	printf("\n");
	
	qsort(stu, n, sizeof(struct student), comp);
	for(i = 0; i < n; i++)
	{
		printf("%s %.2f %.2f %.2f\n",
		stu[i].xm,stu[i].a,stu[i].b,stu[i].c);
	}
	printf("\n");
	
	for(i = 0; i < n; i++)
	{
		if(stu[i].ave > 80)
		printf("%s %.2f %.2f %.2f\n",
		stu[i].xm,stu[i].a,stu[i].b,stu[i].c);
	}
	
	
	return 0;
}

int comp(const void *p, const void *q)
{
	return (((struct student*)p) -> ave - ((struct student*)q) ->ave);
}