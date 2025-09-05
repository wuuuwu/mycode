#include <stdio.h>
#include <stdlib.h>

#define MAX_N 1000

// 结构体用于存储学生的分数和原始输入顺序
typedef struct {
    int score;
    int order;
    int rank;
} Student;

// 比较函数，用于qsort排序
int compareScores(const void *a, const void *b) {
    const Student *studentA = (const Student *)a;
    const Student *studentB = (const Student *)b;

    // 按照分数降序排序，如果分数相同，按照原始输入顺序排序
    if (studentA->score > studentB->score) {
        return -1;
    } else if (studentA->score < studentB->score) {
        return 1;
    } else {
        return studentA->order - studentB->order;
    }
}

int main() {
    int n;
    Student students[MAX_N];

    scanf("%d", &n);

    // 读取每个学生的分数并记录原始输入顺序
    for (int i = 0; i < n; i++) {
        scanf("%d", &students[i].score);
        students[i].order = i;
    }

    // 使用qsort对学生按照分数降序排序
    qsort(students, n, sizeof(Student), compareScores);

    // 确定每个学生的排名
    students[0].rank = 1;
    for (int i = 1; i < n; i++) {
        if (students[i].score == students[i - 1].score) {
            students[i].rank = students[i - 1].rank;
        } else {
            students[i].rank = i + 1;
        }
    }

    // 按照原始输入顺序输出每个学生的排名
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (students[j].order == i) {
                printf("%d ", students[j].rank);
                break;
            }
        }
    }

    printf("\n");

    return 0;
}