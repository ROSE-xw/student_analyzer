# student_analyzer

## 功能

读取 `students.txt` 学生成绩文件，统计学生人数、平均分、最高分和最低分，
并按成绩从高到低输出。

## 编译方法

```bash
make
```

## 使用方法

```bash
./student_analyzer ~/linux_project/data/students.txt
```

## 新增功能

统计并输出成绩文件中的非空行数量。空行指不包含任何字符，或只包含空格、
制表符等空白字符的行。

## 清理编译产物

```bash
make clean
```
