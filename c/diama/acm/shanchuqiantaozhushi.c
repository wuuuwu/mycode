#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool isInSameSubnet(const char* ip1, const char* ip2, const char* subnetMask) {
    unsigned int ip1Int, ip2Int, maskInt;
    int i;

    // 将IP地址和子网掩码转换为整数
    sscanf(ip1, "%u.%u.%u.%u", &ip1Int, &i, &i, &i);
    sscanf(ip2, "%u.%u.%u.%u", &ip2Int, &i, &i, &i);
    sscanf(subnetMask, "%u.%u.%u.%u", &maskInt, &i, &i, &i);

    // 进行AND运算
    return (ip1Int & maskInt) == (ip2Int & maskInt);
}

int main() {
    char myIP[16];
    char subnetMask[16];
    int N;

    // 输入本机IP地址和子网掩码
    scanf("%s", myIP);
    scanf("%s", subnetMask);

    // 输入要判断的IP地址数量
    scanf("%d", &N);

    char ip[16];
    for (int i = 0; i < N; i++) {
        // 输入要判断的IP地址
        scanf("%s", ip);

        // 判断是否在同一子网
        if (isInSameSubnet(myIP, ip, subnetMask)) {
            printf("INNER\n");
        } else {
            printf("OUTER\n");
        }
    }

    return 0;
}