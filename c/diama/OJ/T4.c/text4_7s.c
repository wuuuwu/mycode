
#include <stdio.h>
#include <string.h>
 
int main() {
	char str[100];
	gets(str);
 
	//strtok分割单词
	char* s = strtok(str, " ");
	while (s != NULL) {
		if (s[0] == 'Q' || s[0] == 'q') {
			puts(s);
		}
		//下一个单词
		s = strtok(NULL, " ");
	}
	return 0;
}

