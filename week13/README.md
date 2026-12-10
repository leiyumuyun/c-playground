# Week 13 — 结构体与链表

上课日期：2026-12-10

本周共 2 个作业，每个作业一个子目录，源码统一叫 `main.c`，编译运行方法见各子目录的 `README.md`。

## 作业列表

| 目录 | 作业 | 内容 |
|---|---|---|
| [ex01_polynomial_add/](ex01_polynomial_add/) | 链表多项式加法 | 读入两个多项式（先指数后系数，`-1` 结束），存成单链表，按指数升序归并相加，输出和式。 |
| [ex02_poker_compare/](ex02_poker_compare/) | 比较两张扑克牌 | 两个 `struct poker`，先按牌面序 `2>A>K>Q>J>10>…>3` 比大小，同牌面再按花色序 黑桃>红心>方块>梅花，输出 `1`/`-1`/`0`。 |

## 本周知识点

- 含 `next` 指针成员的 `struct` 结点，带头结点的单链表
- 尾插法建表：`malloc` 一个结点、挂到表尾、移动尾指针 `w`
- 两条有序链表归并相加：逐步比较指数，相等时把两个系数合并进一个结点
- 零多项式的处理：系数全为 0 时输出 `0 0`
- `struct poker` 里用字符数组存牌面与花色，`strcmp` + `char *rankoder[]` 查表定序
- 下标越小牌面越大：`rank1 < rank2` 表示第一张牌大

## 如何编译运行

```bash
cd weekXX/exNN_xxx
gcc main.c -o main -Wall -Wextra
./main
```

`ex01_polynomial_add` 用到 `malloc`，需要 `#include <stdlib.h>`，不需要 `-lm`。

## 遇到的问题 / 收获

TODO: 由作者补充
