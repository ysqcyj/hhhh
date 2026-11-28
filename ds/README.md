# 数据结构手写实现（C 语言）

全部基于 Dev-C++ 内置 gcc 4.9.2 编译通过，代码遵循 C89 语法（循环变量声明在块开头）。

## 实现清单

| 文件 | 数据结构 | 主要操作 |
| --- | --- | --- |
| `array_list.c` | 顺序表（动态数组） | 按位置插入/删除、按值查找、遍历、自动扩容 |
| `linked_list.c` | 单链表 | 头插、尾插、查找、删除、反转、遍历 |
| `stack.c` | 顺序栈 | 入栈、出栈、取栈顶、判空、判满 |
| `queue.c` | 循环队列 | 入队、出队、取队头、判空、判满、遍历 |
| `hash_table.c` | 哈希表（链地址法） | 哈希插入、查找、删除、遍历，冲突用链表拉链 |
| `binary_tree.c` | 二叉排序树 BST | 递归插入、前/中/后序、层序遍历、树高、节点数、叶子数 |
| `sorting.c` | 排序集合 | 冒泡、选择、插入、快排、归并、堆排，含升序校验 |

## 编译方式

```
gcc array_list.c -o array_list.exe
gcc linked_list.c -o linked_list.exe
gcc stack.c -o stack.exe
gcc queue.c -o queue.exe
gcc hash_table.c -o hash_table.exe
gcc binary_tree.c -o binary_tree.exe
gcc sorting.c -o sorting.exe
```

## 复杂度速记

| 结构 / 算法 | 平均时间 | 空间 | 备注 |
| --- | --- | --- | --- |
| 顺序表查找 | O(n) | O(n) | 随机访问 O(1)，插入删除 O(n) |
| 链表查找 | O(n) | O(n) | 头插 O(1)，不支持随机访问 |
| 栈 / 队列 | O(1) 出入 | O(n) | 先进后出 / 先进先出 |
| 哈希查找 | 期望 O(1) | O(n) | 依赖哈希函数与装载因子 |
| 二叉树遍历 | O(n) | O(h) | h 为树高 |
| 冒泡 / 选择 / 插入 | O(n²) | O(1) | 插入排序稳定，选择排序不稳定 |
| 快排 / 归并 / 堆排 | O(n log n) | O(n) / O(1) | 归并稳定，快排与堆排不稳定 |
