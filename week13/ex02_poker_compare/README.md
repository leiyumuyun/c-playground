# ex02_poker_compare — 比较两张扑克牌（原题 00172）

## 作业内容

读入两张扑克牌的牌面与花色（如 `2 黑桃`、`3 红心`），比较两张牌的大小：先按牌面序 `2 > A > K > Q > J > 10 > 9 > 8 > 7 > 6 > 5 > 4 > 3` 比较，牌面相同再按花色序 `黑桃 > 红心 > 方块 > 梅花` 比较。第一张牌大输出 `1`，小输出 `-1`，相等输出 `0`。

## 涉及知识点

- 两个字符数组定义 `struct poker`：`char rank[5]; char type[10];`
- 字符指针数组 `char *rankoder[]` 作牌面序查表
- 循环 + `strcmp` 在表中查顺序下标
- 下标越小牌面越大：`rank1 < rank2` 表示第一张牌大
- 修复：原代码 `Get_rankoder` / `Get_typeoder` 在查不到时没有返回值，触发 `control reaches end of non-void function` 警告；已补 `return -1;`（见 `fix(week13)` 提交）

## 如何编译运行

```bash
gcc main.c -o main -Wall -Wextra
./main
```

输入：

```
2 黑桃 3 黑桃
```

输出（`2` 比 `3` 大，第一张牌大）：

```
1
```

## 遇到的问题 / 收获

TODO: 由作者补充
