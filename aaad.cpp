#include <stdio.h>
#include <stdlib.h>

void generate_test8() {
    FILE *f = fopen("in8.txt", "w");
    if (f == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }
    
    int n = 1000;
    int T = 1000;
    fprintf(f, "%d %d\n", n, T);
    
    // 前500个是2 1
    for (int i = 0; i < 500; i++) {
        fprintf(f, "2 1\n");
    }
    
    // 后500个是1 2
    for (int i = 0; i < 500; i++) {
        fprintf(f, "1 2\n");
    }
    
    fclose(f);
}

void generate_test11() {
    FILE *f = fopen("in11.txt", "w");
    if (f == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }
    
    int n = 1000;
    int T = 10;
    fprintf(f, "%d %d\n", n, T);
    
    // 1000个1 1
    for (int i = 0; i < 1000; i++) {
        fprintf(f, "1 1\n");
    }
    
    fclose(f);
}

void generate_test14() {
    FILE *f = fopen("in14.txt", "w");
    if (f == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }
    
    int n = 1000;
    int T = 1000;
    fprintf(f, "%d %d\n", n, T);
    
    // 前10个是100 100
    for (int i = 0; i < 10; i++) {
        fprintf(f, "100 100\n");
    }
    
    // 后990个是1 100
    for (int i = 0; i < 990; i++) {
        fprintf(f, "1 100\n");
    }
    
    fclose(f);
}

int main() {
    generate_test8();
    generate_test11();
    generate_test14();
    
    printf("测试数据生成完成：in8.txt, in11.txt, in14.txt\n");
    return 0;
}