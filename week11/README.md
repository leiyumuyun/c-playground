# Week 11 — 指针、字符串函数与二维数组

上课日期：2026-11-26

本周共 7 个作业，每个作业一个子目录，源码统一叫 `main.c`，编译运行方法见各子目录的 `README.md`。

## 作业列表

| 目录 | 作业 | 内容 |
|---|---|---|
| [ex01_bubble_sort_ptr/](ex01_bubble_sort_ptr/) | 指针版冒泡排序 | 用指针 `*p` / `*(p+1)` 遍历数组做冒泡排序，升序输出。 |
| [ex02_string_tidy/](ex02_string_tidy/) | 压缩连续空格 | 双指针原地整理一行字符串，连续空格压成一个，去掉行首行尾空格。 |
| [ex03_matrix_transpose/](ex03_matrix_transpose/) | 矩阵转置 | n×n 二维数组只遍历上三角，交换 `a[i][j]` 与 `a[j][i]`。 |
| [ex04_my_strcpy/](ex04_my_strcpy/) | 自己实现 strcpy | `while(n-- && (*s1++ = *s2++))` 拷贝前 n 个字符并补 `\0`。 |
| [ex05_my_strcat/](ex05_my_strcat/) | 自己实现 strcat | 指针先走到 s1 末尾，再逐字符把 s2 拷过去。 |
| [ex06_to_upper/](ex06_to_upper/) | 字符串转大写 | 指针遍历，小写字母加 `'A' - 'a'` 转成大写。 |
| [ex07_student_lookup/](ex07_student_lookup/) | 学生成绩查找 | `int (*g)[5]` 行指针传二维数组，按学号返回该行并打印。 |

## 本周知识点

- 指针与数组的等价关系：`a[i]` 就是 `*(a + i)`
- 指针算术做循环条件：`for (p = a; p < a + n - 1 - i; p++)`
- 双指针原地修改字符串：读下标和写下标分离
- 自己实现 `strcpy` / `strcat`，用赋值表达式的值当循环条件
- 二维数组作函数参数必须给列数：`int (*g)[5]`
- 矩阵转置只需遍历 `j > i` 的上三角，否则会换两次变回原样
- ASCII 大小写差值是常量：`*p + 'A' - 'a'`
- `fgets` 读整行 + `strcspn(s, "\n")` 去掉换行

## 如何编译运行

```bash
cd weekXX/exNN_xxx
gcc main.c -o main -Wall -Wextra
./main
```

本周 7 个作业都不需要 `-lm`。

## 遇到的问题 / 收获

TODO: 由作者补充
