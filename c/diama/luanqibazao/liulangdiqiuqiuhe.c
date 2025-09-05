#include <stdio.h>

int main() {
    int t;
    // 读取测试用例的数量
    scanf("%d", &t);

    while (t--) {
        int n;
        // 读取每个测试用例中的n值
        scanf("%d", &n);

        int result = 0;
        // 遍历x的取值范围
        for (int x = 1; x < n - 1; x++) {
            // 遍历y的取值范围
            for (int y = 1; y < n - x; y++) {
                int z = n - x - y;
                // 确保z为正整数
                if (z > 0) {
                    result += x * y * z;
                }
            }
        }

        // 输出当前测试用例的结果
        printf("%d\n", result);
    }

    return 0;
}