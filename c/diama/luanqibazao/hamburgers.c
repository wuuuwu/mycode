#include <stdio.h>
#include <stdlib.h>

// 结构体用于存储取餐码和用户类型信息
typedef struct {
    int code;
    char status;
} Person;

// 比较函数，用于qsort对结构体数组进行排序
int compare(const void *a, const void *b) {
    Person *p1 = (Person *)a;
    Person *p2 = (Person *)b;
    return p1->code - p2->code;
}

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, c, k;
        scanf("%d %d %d", &n, &c, &k);

        Person *queue = (Person *)malloc((n - 1) * sizeof(Person));

        // 读取其他人的取餐码和用户类型信息
        for (int i = 0; i < n - 1; i++) {
            scanf("%d %c", &queue[i].code, &queue[i].status);
        }

        // 对取餐队列进行排序
        qsort(queue, n - 1, sizeof(Person), compare);

        int count = 0;
        for (int i = 0; i < n - 1; i++) {
            if (queue[i].code < k) {
                count++;
                /*if (queue[i].status == 'Y') {
                    count++;
                }*/
                if (count >= c) {
                    break;
                }
            }
            if(queue[i].code > k)
            {
                if (queue[i].status == 'Y') {
                    count = count + 2;
                }
            }
        }

        if (count < c) {
            printf("heihei\n");
        } else {
            printf("awsl\n");
        }

        free(queue);
    }

    return 0;
}