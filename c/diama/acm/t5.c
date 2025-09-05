
#include<stdio.h>

int max(int x,int y)           //定义的函数在main外面
    {
    int z;
    if (x > y) z=x;
    else z=y; 
    return(z);
    }


int main() {
	int i, j, n, m, a, max, t = 1;
    while (scanf("%d %d", &n, &m), n || m)
    {
		max = -1;
		for (i = 0; i<n; i++) 
        {
			for (j = 0; j<m; j++) {
				scanf("%d", &a);
				if (a > max) max = a;
			}
		}
		if (t != 1) printf("\n");
		printf("Case %d:\n", t++);
		printf("%d\n", max);
	}
	return 0;
}

