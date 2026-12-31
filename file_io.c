#include <stdio.h>
#include "student.h"

int read_students(const char *filename, Student students[], int *count)
{
    FILE *fp;
    char line[256];
    int line_no = 0;

    *count = 0;
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("错误：无法打开文件 %s\n", filename);
        return -1;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {
        char *p = line;
        line_no++;

        while (*p == ' ' || *p == '\t' || *p == '\n' || *p == '\r') {
            p++;
        }
        if (*p == '\0') {
            continue;
        }

        if (*count >= MAX_STUDENTS) {
            printf("错误：学生人数超过最大限制 %d\n", MAX_STUDENTS);
            fclose(fp);
            return -1;
        }

        if (sscanf(p, "%31s %63s %d", students[*count].id,
                   students[*count].name, &students[*count].score) != 3) {
            printf("错误：第 %d 行格式不正确\n", line_no);
            fclose(fp);
            return -1;
        }

        if (students[*count].score < 0 || students[*count].score > 100) {
            printf("错误：第 %d 行成绩 %d 不在 0~100 范围内\n",
                   line_no, students[*count].score);
            fclose(fp);
            return -1;
        }

        (*count)++;
    }

    fclose(fp);
    return 0;
}
