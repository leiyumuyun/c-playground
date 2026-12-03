# Week 12 — 结构体与链表

上课日期：2026-12-03

本周共 2 个作业，每个作业一个子目录，源码统一叫 `main.c`，编译运行方法见各子目录的 `README.md`。

## 作业列表

| 目录 | 作业 | 内容 |
|---|---|---|
| [ex01_struct_average/](ex01_struct_average/) | 结构体求平均分 | `struct students` 数组存姓名和两科成绩，算平均分后输出。 |
| [ex02_set_linked_list/](ex02_set_linked_list/) | 链表实现集合运算 | 带头结点的单链表，`Union` / `Differ` / `Inter` 归并式求并、差、交。 |

## 本周知识点

- `struct` 定义、结构体数组与成员访问 `stu[i].name`
- `float` 与 `/ 2.0`：避免整数除法把平均分截断
- `scanf("%s %f %f", ...)`：字符数组不加 `&`，`float` 必须加 `&`
- C99 变长数组（VLA）：`struct students stu[n]`
- 带头结点（dummy head）的单链表，尾插法建表
- `malloc` 申请结点、`next` 置 `NULL`
- 归并两个有序链表求并集、差集、交集，三种写法只差"相等时怎么走"
- 函数返回新建链表的头指针，空链表输出 `Empty`

## 如何编译运行

```bash
cd weekXX/exNN_xxx
gcc main.c -o main -Wall -Wextra
./main
```

`ex02_set_linked_list` 用到 `malloc`，需要 `#include <stdlib.h>`，不需要 `-lm`。

## 遇到的问题 / 收获

TODO: 由作者补充
