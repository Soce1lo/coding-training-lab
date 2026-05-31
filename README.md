# coding-training-lab

coding-training-lab 用于承载长期编码训练。当前主目标：服务 C 语言专业级编码考试训练。

## 当前训练目标

服务 C 语言专业级编码考试训练，支持 VSCode 本地编写、编译、测试、调试。

## 目录结构

```
coding-training-lab/
├── README.md              # 本文件
├── AGENTS.md              # OpenCode / Codex 协作规范
├── IMPLEMENTATION_PLAN.md # 实现计划
├── Makefile               # 顶层 Makefile
├── .gitignore
├── .editorconfig
├── .clang-format
├── .clang-tidy
├── .vscode/               # VSCode 配置
├── docs/                  # 文档
├── scripts/               # 自动化脚本
├── templates/             # 题目模板
├── languages/             # 各语言训练目录
│   ├── c/                 # C 语言训练（当前主目标）
│   ├── cpp/               # C++ 训练（未来）
│   ├── python/            # Python 训练（未来）
│   └── rust/              # Rust 训练（未来）
└── records/               # 训练记录
```

## C 语言训练方式

每道 C 题都是一个独立小工程：

- 可在题目目录下 `make` 编译
- 可在题目目录下 `make test` 运行测试
- 可在题目目录下 `make asan` 检查内存安全（AddressSanitizer + UBSan）
- VSCode 支持一键编译、测试、调试

## VSCode 使用方式

1. 用 VSCode 打开本仓库根目录
2. 打开任意 C 题目的 `main.c` 或 `solution.c`
3. 按 `Cmd+Shift+B` 编译当前题目
4. 按 `F5` 调试当前题目
5. 在 VSCode 左侧 Run and Debug 面板选择 "C: Debug current problem"

## OpenCode / Codex 使用方式

本仓库已配置 AGENTS.md 约束 AI 行为。

- 出题：让 OpenCode 在 `languages/c/problems/` 下创建新题目
- 实现：自己编写 `solution.c`，OpenCode 负责审查
- 测试：OpenCode 可补充边界测试用例
- 记录：OpenCode 可更新训练记录

## 未来扩展方向

- 新增语言放在 `languages/<lang>/` 下
- 保持与 C 语言训练相同的目录结构
- 使用各自语言的标准工具链
