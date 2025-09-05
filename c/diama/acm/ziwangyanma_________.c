#include <stdio.h>
#include <string.h>
#include <stdlib.h>


// 将IP地址的每个部分从十进制转换为二进制字符串
void ipToBinary(char *ip, char *binary_ip) {
    char *token;
    char *rest = ip;
    int i = 0;

    // 按点分割IP地址，逐个转换为二进制并拼接
    while ((token = strtok_r(rest, ".", &rest))) {
        int num = atoi(token);
        for (int j = 7; j >= 0; j--) {
            binary_ip[i++] = ((num >> j) & 1) + '0';
        }
    }

    binary_ip[i] = '\0';
}

// 执行AND运算并判断是否在同一子网
int isSameSubnet(char *local_ip, char *subnet_mask, char *ip_to_check) {
    char local_ip_binary[33];
    char subnet_mask_binary[33];
    char ip_to_check_binary[33];

    ipToBinary(local_ip, local_ip_binary);
    ipToBinary(subnet_mask, subnet_mask_binary);
    ipToBinary(ip_to_check, ip_to_check_binary);

    for (int i = 0; i < 32; i++) {
        if ((local_ip_binary[i] & subnet_mask_binary[i])!= (ip_to_check_binary[i] & subnet_mask_binary[i])) {
            return 0;
        }
    }

    return 1;
}

int main() {
    char local_ip[16];
    char subnet_mask[16];
    int n;

    // 读取本机IP地址
    scanf("%s", local_ip);

    // 读取子网掩码
    scanf("%s", subnet_mask);

    // 读取待检测IP地址的数量
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        char ip_to_check[16];
        scanf("%s", ip_to_check);

        if (isSameSubnet(local_ip, subnet_mask, ip_to_check)) {
            printf("INNER\n");
        } else {
            printf("OUTER\n");
        }
    }

    return 0;
}