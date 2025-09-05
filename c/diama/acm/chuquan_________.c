#include <stdio.h>
#include <stdlib.h>

// 计算约瑟夫环问题中最后剩下的人的编号
int josephus(int n, int m) {
    int *people = (int *)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        people[i] = i + 1;
    }

    int index = 0;
    int count = n;

    while (count > 1) {
        index = (index + m - 1) % count;
        for (int i = index; i < count - 1; i++) {
            people[i] = people[i + 1];
        }
        count--;
    }

    int result = people[0];
    free(people);

    return result;
}

int main() {
    int n, m;

    while (scanf("%d %d", &n, &m)!= EOF) {
        int lastPerson = josephus(n, m);
        printf("%d\n", lastPerson);
    }

    return 0;
}