# C 语言训练

本目录是 coding-training-lab 的 C 语言训练区，用于服务 C 语言专业级编码考试训练。

## 训练目标

- 掌握 C99 标准下的安全编程
- 熟练处理空指针、边界值、异常路径
- 完成 20 道以上专项训练题
- 通过 make test 和 make asan 验证所有题目
- 支持 VSCode 一键编译、测试、调试

## 目录结构

```
languages/c/
├── README.md               # 本文件
├── Makefile                # 批量测试所有题目
├── common/                 # 公共代码
│   ├── include/
│   │   ├── safe_defs.h     # 通用错误码定义
│   │   └── test_common.h   # 测试断言宏
│   └── src/
│       └── test_common.c   # 测试公共编译目标
├── problems/               # 训练题目
│   └── 000_template/       # 题目模板
│       ├── README.md       # 题目描述
│       ├── src/
│       │   ├── solution.h  # 接口定义
│       │   └── solution.c  # 实现
│       ├── test/
│       │   └── test_solution.c  # 测试用例
│       ├── main.c          # 演示入口
│       └── Makefile        # 题目级构建
├── drills/                 # 专项训练
│   ├── type_system/        # 类型系统
│   ├── pointer/            # 指针
│   ├── array/              # 数组
│   ├── string/             # 字符串
│   ├── bit_operation/      # 位运算
│   ├── memory/             # 内存操作
│   ├── linked_list/        # 链表
│   ├── state_machine/      # 状态机
│   ├── embedded_patterns/  # 嵌入式常用模式
│   └── code_review/        # 代码审查
└── notes/                  # 学习笔记
    ├── mistakes.md         # 高频错误记录
    ├── patterns.md         # 常用实现模式
    └── exam-summary.md     # 考试总结
```

## 运行方式

### 单道题

进入题目目录，执行：

```bash
make        # 编译主程序
make test   # 编译并运行测试
make asan   # 编译并运行 Address Sanitizer 测试
make clean  # 清理编译产物
```

### 批量测试

在 `languages/c/` 目录执行：

```bash
make test-all   # 运行所有题目测试
make clean-all  # 清理所有题目编译产物
```

### VSCode 使用

1. 打开任意题目的 `main.c` 或 `solution.c`
2. 按 `Cmd+Shift+B` 编译当前题目
3. 按 `F5` 调试当前题目

## 编码规范

- 使用 C99 标准
- 启用严格警告：`-Wall -Wextra -Werror`
- 使用 `stdint.h` 显式宽度类型（`int32_t`、`uint32_t` 等）
- 公共接口必须检查空指针和边界值
- 不使用动态内存分配（除非题目明确要求）
- 核心逻辑中不使用 `printf`
- 使用错误码 `SafeResult` 返回异常状态

## 训练节奏

- 每天完成 1~2 道小题，记录 mistakes.md
- 每周完成 1 次限时模拟（90 分钟），更新 exam-summary.md
- 每完成 20 道题进行一次阶段复盘
