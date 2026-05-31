# AGENTS.md - OpenCode / Codex 协作规范

## Repo 目标

本 repo 用于 C 语言专业级编码考试训练。每道题都是独立小工程，可独立编译、测试、调试。

## C 训练规则

1. 不要混合多个题目。每次只处理一道题。
2. 每道 C 题必须独立构建（包含自己的 Makefile）。
3. 每道 C 题必须包含：README.md、src/solution.c、src/solution.h、test/test_solution.c、main.c、Makefile。
4. 默认使用 C99 标准。
5. 默认不使用动态内存分配（malloc/free），除非题目明确要求。
6. 所有公共接口必须检查空指针。
7. 优先使用 stdint.h 的显式宽度类型（int32_t, uint8_t 等）。
8. 核心逻辑中不要使用 printf 输出调试信息，使用错误码返回异常状态。
9. 公共函数使用 SafeResult 或类似错误码返回异常状态，不随意使用 assert。
10. 测试必须覆盖：空指针、边界值、空输入、正常路径、异常路径。
11. 新增题目后必须更新 records/progress.json。
12. 不要无理由引入外部依赖。
13. 不要重写无关题目。
14. 不要引入 CMake、GoogleTest、Unity 等第三方框架。
15. 编译始终启用 -Wall -Wextra -Werror。

## 题目目录结构

```
problems/XXX_name/
├── README.md          # 题目描述、接口、约束
├── src/
│   ├── solution.h     # 公共接口声明
│   └── solution.c     # 用户实现
├── test/
│   └── test_solution.c # 测试用例
├── main.c             # 演示/调试入口
└── Makefile           # 支持 make, make test, make asan, make clean
```

## Codex 禁止事项

- 禁止直接替用户完成答案
- 禁止跳过代码审查步骤
- 禁止在未理解题目要求的情况下修改代码
- 禁止关闭编译警告
- 禁止使用 @ts-ignore / @ts-expect-error 等抑制手段（不适用于 C 项目，仅为参考）
