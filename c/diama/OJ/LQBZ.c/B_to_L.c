#include <stdio.h>
int main()
{
    char c;
    scanf("%c",&c);
    while (c!='.'){
        if (c>='A' && c<='Z'){
            printf ("%c",c-'A'+'a');
        }
        else{
        printf("%c",c);
        }
        scanf("%c",&c);

    }

    return 0;
}