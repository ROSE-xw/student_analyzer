#include <stdio.h>
#include "student.h"

static void print_students(const Student students[], int count)
{
    int i;

    printf("按成绩从高到低排序结果:\n");
    printf("序号\t学号\t\t姓名\t成绩\n");
    for (i = 0; i < count; i++) {
        printf("%d\t%s\t%s\t%d\n", i + 1, students[i].id,
               students[i].name, students[i].score);
    }
}

int main(int argc, char *argv[])
{
    Student students[MAX_STUDENTS];
    int count = 0;
    int non_empty;

    if (argc != 2) {
        printf("用法: %s <学生成绩文件路径>\n", argv[0]);
        return 1;
    }

    if (read_students(argv[1], students, &count) != 0) {
        return 1;
    }

    if (count == 0) {
        printf("错误：文件中没有学生记录\n");
        return 1;
    }

    analyze_students(students, count);
    sort_students(students, count);
    print_students(students, count);

    non_empty = count_non_empty_lines(argv[1]);
    if (non_empty >= 0) {
        printf("非空行数量: %d\n", non_empty);
    }
    return 0;
}
