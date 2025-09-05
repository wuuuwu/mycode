#include <stdio.h>
#include <stdlib.h>

// 定义结构体来存储物品信息
typedef struct {
    int price;
    int importance;
} Item;

// 计算不超过总钱数的物品价格与重要度乘积总和的最大值
int knapsack(int totalMoney, int numItems, Item *items) {
    int dp[30000] = { 0 };

    // 遍历每个物品
    for (int i = 0; i < numItems; i++) {
        // 从总钱数开始递减遍历
        for (int j = totalMoney; j >= items[i].price; j--) {
            // 更新dp数组，取较大值
            dp[j] = dp[j] > (dp[j - items[i].price] + items[i].price * items[i].importance)? dp[j] : dp[j - items[i].price] + items[i].price * items[i].importance;
        }
    }

    return dp[totalMoney];
}

int main() {
    int totalMoney, numItems;
    scanf("%d %d", &totalMoney, &numItems);

    // 动态分配内存来存储物品信息
    Item *items = (Item *)malloc(numItems * sizeof(Item));
    if (items == NULL) {
        printf("内存分配失败！\n");
        return 1;
    }

    // 读取每个物品的价格和重要度信息
    for (int i = 0; i < numItems; i++) {
        scanf("%d %d", &items[i].price, &items[i].importance);
    }

    // 调用函数计算并输出结果
    int result = knapsack(totalMoney, numItems, items);
    printf("%d\n", result);

    // 释放动态分配的内存
    free(items);

    return 0;
}