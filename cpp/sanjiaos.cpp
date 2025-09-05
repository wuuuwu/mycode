#include <iostream>

// 判断是否能构成三角形
bool canFormTriangle(int a, int b, int c) {
    return (a + b > c) && (a + c > b) && (b + c > a);
}

// 找出至少取多少根木棍能保证拼成三角形
int findMinSticks(int n) {
    int a = 1, b = 2;
    int count = 2;  // 已经取了两根木棍（长度为1和2）

    // 按照类似斐波那契数列的规律取木棍，直到超过n
    while (true) {
        int c = a + b;
        if (c > n) break;
        a = b;
        b = c;
        count++;
    }

    // 此时已经取到了最不利的情况，再取一根就一定能构成三角形
    return count + 1;
}

int main() {
    int T;
    std::cin >> T;

    while (T--) {
        int n;
        std::cin >> n;
        std::cout << findMinSticks(n) << std::endl;
    }

    return 0;
}