# C 编码规范

## 语言标准

- 使用 C99（`-std=c99`）
- 编译选项：`-Wall -Wextra -Werror -O0 -g`

## 命名规范

- 函数：小写下划线 `safe_memcpy`、`bit_count`
- 类型：大驼峰 `SafeResult`、`RingBuffer`
- 宏：全大写下划线 `MAX_BUFFER_SIZE`、`TEST_ASSERT_TRUE`
- 变量：小写下划线 `buffer_size`、`result`
- 文件：小写下划线 `solution.c`、`test_solution.c`

## 头文件

- 使用 include guard：`#ifndef FILE_NAME_H` / `#define FILE_NAME_H`
- 公共头文件放在 `src/solution.h`
- 不暴露内部实现细节

## 错误处理

- 使用错误码（SafeResult 枚举）而非 assert
- 不要忽略函数返回值
- 公共接口返回错误码，不直接调用 exit()

## 测试

- 每个测试函数独立，返回 0 表示成功，1 表示失败
- 使用 TEST_ASSERT_TRUE 等宏
- main 函数汇总所有测试结果

## 内存管理

- 默认不使用 malloc/free
- 如需动态内存，在题目 README 中明确说明
- 使用 Address Sanitizer 检测内存问题

## 禁止事项

- 禁止使用全局可变状态
- 禁止在核心逻辑中使用 printf
- 禁止忽略编译警告
- 禁止使用非标准扩展
