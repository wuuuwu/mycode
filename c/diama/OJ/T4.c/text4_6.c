
#include <stdio.h>
#include <string.h>
void wordnixu(char *start, char *end);
char* sentence(char *str);
int main() {
	char str[100];
	gets(str);
	printf("%s\n", sentence(str));
	return 0;
}
void wordnixu(char *start, char *end) {
	char swap;
	while (start < end) {
		swap = *start;
		*start++ = *end;
		*end-- = swap;
	}
}
char* sentence(char *str) {
	char *start = str; 
	char *p = str; 
	while (*str != '\0') {
		if (*str == ' ') {
			wordnixu(start, str - 1); 
			start = ++str; 
		}
		else
			str++;
	}
	wordnixu(start, str - 1); 
	return p;
}