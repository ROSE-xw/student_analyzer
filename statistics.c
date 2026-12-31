#include <stdio.h>
#include "student.h"

void analyze_students(const Student students[], int count)
{
    int i;
    int sum = 0;
    int max;
    int min;
    double average;

    if (count <= 0) {
        printf("没有学生记录\n");
        return;
    }

    max = students[0].score;
    min = students[0].score;

    for (i = 0; i < count; i++) {
        sum += students[i].score;
        if (students[i].score > max) {
            max = students[i].score;
        }
        if (students[i].score < min) {
            min = students[i].score;
        }
    }

    average = (double)sum / count;
    printf("学生人数: %d\n", count);
    printf("平均分: %.2f\n", average);
    printf("最高分: %d\n", max);
    printf("最低分: %d\n", min);
}

int count_non_empty_lines(const char *filename)
{
    FILE *fp;
    char line[512];
    int count = 0;

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("错误：无法打开文件 %s\n", filename);
        return -1;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {
        char *p = line;
        while (*p == ' ' || *p == '\t' || *p == '\n' || *p == '\r') {
            p++;
        }
        if (*p != '\0') {
            count++;
        }
    }

    fclose(fp);
    return count;
}
