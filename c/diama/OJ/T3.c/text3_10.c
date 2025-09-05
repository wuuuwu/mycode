
#include<stdio.h>
int main() {
	int t, a, b, c, i;
	int max, min;
	scanf("%d", &t);
	while (t--) {
		max = 0;
		min = 0;
		scanf("%d%d%d", &a, &b, &c);
		for (i = 0; i < a + b + c; ++i) {
			if (i < c)
				max += 50 * (2 * i + 1);
			if (i >= c && i < c + b)
				max += 100 * (2 * i + 1);
			if (i >= c + b && i < c + b + a)
				max += 300 * (2 * i + 1);
			if (i < a)
				min += 300 * (2 * i + 1);
			if (i >= a && i < a + b)
				min += 100 * (2 * i + 1);
			if (i >= a + b && i < a + b + c)
				min += 50 * (2 * i + 1);
		}
		printf("%d %d\n", min, max);
	}
	return 0;
}

