#include <stdio.h>

#define MAX_N 100
#define MAX_Q 100

int arr[MAX_N];

int main() {
    int n, q;

    while (scanf("%d %d", &n, &q)!= EOF) {
        // 初始化数组元素为未初始化状态，这里用 -1 表示
        for (int i = 0; i < n; i++) {
            arr[i] = -1;
        }

        for (int i = 0; i < q; i++) {
            int type, a, b;
            scanf("%d", &type);

            if (type == 1) {
                scanf("%d %d", &a, &b);
                arr[a] = b;
            } else if (type == 2) {
                scanf("%d", &a);
                if (arr[a] == -1) {
                    printf("UMR!!!\n");
                } else {
                    printf("%d\n", arr[a]);
                }
            }
        }
    }

    return 0;
}