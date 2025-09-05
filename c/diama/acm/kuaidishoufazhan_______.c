#include <stdio.h>
#include <stdlib.h>

// 比较两个整数的大小，返回较大值
int max(int a, int b) {
    return (a > b)? a : b;
}

// 计算快递收发点到各寝室楼距离之和
int calculateDistanceSum(int n, int positions[], int depotLocation) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += abs(positions[i] - depotLocation);
    }
    return sum;
}

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int N;
        scanf("%d", &N);

        int positions[N];
        for (int i = 0; i < N; i++) {
            scanf("%d", &positions[i]);
        }

        // 对寝室楼位置进行排序
        for (int i = 0; i < N - 1; i++) {
            for (int j = i + 1; j < N; j++) {
                if (positions[i] > positions[j]) {
                    int temp = positions[i];
                    positions[i] = positions[j];
                    positions[j] = temp;
                }
            }
        }

        // 确定快递收发点的位置
        int depotLocation;
        if (N % 2 == 1) {
            depotLocation = positions[N / 2];
        } else {
            // 当寝室楼数量为偶数时，找到中间两个点中离原点最远的那个作为收发点位置
            int mid1 = positions[(N / 2) - 1];
            int mid2 = positions[N / 2];
            if (abs(mid1) >= abs(mid2)) {
                depotLocation = mid1;
            } else {
                depotLocation = mid2;
            }
        }

        // 计算距离之和
        int distanceSum = calculateDistanceSum(N, positions, depotLocation);

        // 输出结果
        printf("%d %d\n", depotLocation, distanceSum);
    }

    return 0;
}