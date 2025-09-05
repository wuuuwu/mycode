#include<stdio.h>
int main() {
	int i, n, sum, a;
	while (scanf("%d", &n), n) { // 逗号运算符，最右边的值为整个表达式的值
		sum = 0;
		for (i = 0; i<n; i++) {
			scanf("%d", &a);
			sum += a;
		}
		printf("%d\n", sum);
	}
	return 0;
}