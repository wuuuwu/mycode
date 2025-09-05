#include <iostream>

// 递归解决汉诺塔问题
void hanoi(int n, char start, char end, char middle) {
    if (n == 1) {
        std::cout << "将圆盘1从 " << start << " 移动到 " << end << std::endl;
    } else {
        hanoi(n - 1, start, middle, end);
        std::cout << "将圆盘" << n << "从 " << start << " 移动到 " << end << std::endl;
        hanoi(n - 1, middle, end, start);
    }
}

int main() {
    int n = 3;
    hanoi(n, 'A', 'C', 'B');

    return 0;
}