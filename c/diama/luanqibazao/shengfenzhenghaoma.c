#include <stdio.h>
#include <string.h>
#include <ctype.h>

// 权重数组
int weights[] = {7, 9, 10, 5, 8, 4, 2, 1, 6, 3, 7, 9, 10, 5, 8, 4, 2};
// 校验码对应关系数组
char check_dict[] = {'1', '0', 'X', '9', '8', '7', '6', '5', '4', '3', '2'};

// 计算校验码是否正确
int is_valid_id(const char *id_num) {
    int sum_weighted = 0;

    // 计算前17位数字的加权和
    for (int i = 0; i < 17; i++) {
        if (!isdigit(id_num[i])) {
            return 0;
        }
        sum_weighted += (id_num[i] - '0') * weights[i];
    }

    // 计算取模后的值对应的校验码
    int z = sum_weighted % 11;
    return check_dict[z] == id_num[17];
}

int main() {
    int n;
    scanf("%d", &n);

    int count_invalid = 0;
    char id_num[19];

    // 遍历输入的身份证号码
    for (int i = 0; i < n; i++) {
        scanf("%s", id_num);

        if (!is_valid_id(id_num)) {
            printf("%s\n", id_num);
            count_invalid++;
        }
    }

    // 如果所有号码都正常，输出All passed
    if (count_invalid == 0) {
        printf("All passed\n");
    }

    return 0;
}