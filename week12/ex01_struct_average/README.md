# ex01_struct_average — 结构体求平均分（原题 00170）

## 作业内容

读入 `n`，再读 `n` 行"姓名 语文 数学"，用 `struct students` 数组保存每条记录，算出每人两科的平均分，按输入顺序输出 `姓名 平均分`（平均分保留两位小数）。

定义：

```c
struct students {
    char name[20];
    float chinese;
    float maths;
};
```

平均分用 `(chinese + maths) / 2.0` 计算——除数是 `2.0` 而不是 `2`，否则会按整数除法截断。

## 涉及知识点

- `struct` 定义、结构体数组、成员访问 `stu[i].name`
- C99 变长数组：`struct students stu[n]`（`n` 运行时才知道）
- 浮点除法：`/ 2.0` 与 `/ 2` 的区别
- `scanf("%s %f %f", ...)`：字符数组名本身是地址，不加 `&`；`float` 必须加 `&`
- `printf("%.2f")` 控制小数位数

## 如何编译运行

```bash
gcc main.c -o main -Wall -Wextra
./main
```

输入：

```
2
tom 88 92
amy 75.5 80
```

输出：

```
tom 90.00
amy 77.75
```

## 遇到的问题 / 收获

TODO: 由作者补充
