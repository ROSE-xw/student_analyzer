#ifndef STUDENT_H
#define STUDENT_H

#define MAX_STUDENTS 1000
#define MAX_ID 32
#define MAX_NAME 64

typedef struct {
    char id[MAX_ID];
    char name[MAX_NAME];
    int score;
} Student;

int read_students(const char *filename, Student students[], int *count);
void analyze_students(const Student students[], int count);
void sort_students(Student students[], int count);
int count_non_empty_lines(const char *filename);

#endif
