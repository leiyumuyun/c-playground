# ex05_my_strcat — 自己实现 strcat（原题 00163）

## 作业内容

用 `fgets` 读入两行字符串，各自去掉换行，`my_strcat(s1, s2)` 把 `s2` 接到 `s1` 的末尾，输出拼接结果。

实现分两步：先用 `while (*s1) s1++;` 把指针推到 `s1` 的 `'\0'` 处（字符串末尾），再用 `while (*s1++ = *s2++)` 逐字符拷贝，连 `s2` 结尾的 `'\0'` 一起拷过去，所以拼接后自动就是合法字符串。

> 注：`while (*s1++ = *s2++)` 会触发 `-Wparentheses`（"suggest parentheses around assignment used as truth value"）。本仓库的副本写成 `while ((*s1++ = *s2++))`，语义不变；原始文件未改动。

## 涉及知识点

- 字符串以 `'\0'` 结尾，所以"找末尾"就是一直循环到 0
- 赋值表达式作循环条件，遇 `'\0'` 自动停
- 指针自增与解引用的优先级
- 目标缓冲区必须足够大（这里 `s1[1000]`），`strcat` 系列不检查越界

## 如何编译运行

```bash
gcc main.c -o main -Wall -Wextra
./main
```

输入 `hello` 和 ` world` → 输出 `hello world`

## 遇到的问题 / 收获

TODO: 由作者补充
