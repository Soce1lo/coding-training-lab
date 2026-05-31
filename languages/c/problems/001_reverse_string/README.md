# 001 - reverse_string

## 题目描述

实现字符串反转函数。给定一个字符数组和其长度，将数组中的字符顺序反转。

要求原地反转（in-place），不使用额外数组。

## 接口定义

```c
SafeResult reverse_string(char *str, size_t len);
```

- `str`: 待反转的字符数组（原地修改）
- `len`: 数组长度
- 返回值: `SAFE_OK` 成功，`SAFE_ERR_NULL_PTR` 空指针

## 约束条件

- 不使用动态内存分配
- 时间复杂度：O(n)
- 空间复杂度：O(1)（原地交换）

## 示例

```
输入: "hello", len=5
输出: "olleh"

输入: "ab", len=2
输出: "ba"

输入: "", len=0
输出: ""
```

## 测试

```bash
make        # 编译主程序
make test   # 编译并运行测试
make asan   # 编译并运行 Address Sanitizer 测试
make clean  # 清理编译产物
```
