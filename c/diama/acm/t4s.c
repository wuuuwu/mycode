#include<stdio.h>
#include<string.h>
int main() {
	int i, len, T;
	char str[101];
	scanf("%d", &T);
	getchar(); 
	while (T--) {
		gets(str);
		len = strlen(str);
		for (i = len - 1; i >= 0; i--)
			printf("%c", str[i]);
		if (T) puts("\n");  //13-14行不太懂
		else puts("");
	}
	return 0;
}