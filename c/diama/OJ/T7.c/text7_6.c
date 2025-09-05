#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_NAME_LENGTH 10
#define MAX_STUDENTS 100

// 结构体用于存储学生信息
typedef struct {
    char name[MAX_NAME_LENGTH];
    float scores[3];
    float average;
} Student;

// 比较函数，用于qsort排序
int compareStudents(const void *a, const void *b) {
    const Student *studentA = (const Student *)a;
    const Student *studentB = (const Student *)b;

    if (studentA->average > studentB->average) {
        return -1;
    } else if (studentA->average < studentB->average) {
        return 1;
    }

    return 0;
}

// 找出每门课成绩最好的学生
void findBestInSubjects(Student students[], int n, Student bestInSubjects[]) {
    for (int j = 0; j < 3; j++) {
        float maxScore = 0;
        int bestIndex = 0;

        for (int i = 0; i < n; i++) {
            if (students[i].scores[j] > maxScore) {
                maxScore = students[i].scores[j];
                bestIndex = i;
            }
        }

        strcpy(bestInSubjects[j].name, students[bestIndex].name);
        bestInSubjects[j].scores[0] = students[bestIndex].scores[0];
        bestInSubjects[j].scores[1] = students[bestIndex].scores[1];
        bestInSubjects[j].scores[2] = students[bestIndex].scores[2];
    }
}

// 计算每个学生的平均成绩
void calculateAverage(Student students[], int n) {
    for (int i = 0; i < n; i++) {
        students[i].average = (students[i].scores[0] + students[i].scores[1] + students[i].scores[2]) / 3;
    }
}

// 输出学生信息
void printStudentInfo(Student student) {
    printf("%.2f,%.2f,%.2f", student.scores[0], student.scores[1], student.scores[2]);
    /*if (student.average >= 80) {
        printf(",%.2f", student.average);
    }*/
    printf("\n");
}
void wcnmai(Student student){
    if (student.average >= 80) {
        printf("%.2f,%.2f,%.2f", student.scores[0], student.scores[1], student.scores[2]);
        printf(",%.2f", student.average);
        printf("\n");
    }
}

int main() {
    int n;
    Student students[MAX_STUDENTS];
    Student bestInSubjects[3];

    scanf("%d", &n);

    // 读取学生信息
    for (int i = 0; i < n; i++) {
        scanf("%s %f %f %f", students[i].name, &students[i].scores[0], &students[i].scores[1], &students[i].scores[2]);
    }

    // 找出每门课成绩最好的学生
    findBestInSubjects(students, n, bestInSubjects);

    // 计算每个学生的平均成绩
    calculateAverage(students, n);

    // 输出每门课成绩最好的学生信息
    for (int i = 0; i < 3; i++) {
        printf("%s,", bestInSubjects[i].name);
        printStudentInfo(bestInSubjects[i]);
    }

    printf("\n");

    // 对学生按平均成绩排序
    qsort(students, n, sizeof(Student), compareStudents);

    // 输出按平均成绩排序后的所有学生信息
    for (int i = 0; i < n; i++) {
        printf("%s,", students[i].name);
        printStudentInfo(students[i]);
    }

    printf("\n");

    // 输出平均分高于80分的学生信息和其平均成绩
    for (int i = 0; i < n; i++) {
        if (students[i].average > 80) {
            printf("%s,", students[i].name);
            wcnmai(students[i]);
        }
    }
    return 0;
}