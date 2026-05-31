# coding-training-lab 实现计划表

## 1. 项目目标

本 repo 用于承载长期编码训练。

当前主目标：

- 服务 C 语言专业级编码考试训练。
- 支持 VSCode 本地编写、编译、测试、调试。
- 支持 OpenCode / Codex 参与出题、review、维护训练记录。
- 保留未来扩展其他语言的能力，例如 C++、Python、Rust。

项目名称：

text coding-training-lab 

---

## 2. 实现原则

1. 当前优先 C 语言。
2. 顶层 repo 负责训练系统，不直接堆放大量代码。
3. 每一道 C 题都是一个独立小工程。
4. 每道题必须能独立编译、测试、调试。
5. 所有训练文件必须便于 OpenCode / Codex 理解和维护。
6. 不提前引入复杂框架。
7. 初期优先使用 Makefile，不引入 CMake。
8. C 代码默认使用 C99。
9. C 代码必须打开严格 warning。
10. 所有公共接口必须考虑空指针、边界值、异常路径。
11. 未来其他语言必须放在 languages/ 下独立管理。

---

## 3. 目标目录结构

OpenCode 需要创建如下目录结构：

text coding-training-lab/ ├── README.md ├── AGENTS.md ├── IMPLEMENTATION_PLAN.md ├── Makefile ├── .gitignore ├── .editorconfig ├── .clang-format ├── .clang-tidy ├── .vscode/ │   ├── settings.json │   ├── launch.json │   ├── tasks.json │   └── c_cpp_properties.json │ ├── docs/ │   ├── training-plan.md │   ├── coding-standard.md │   ├── review-checklist.md │   ├── exam-strategy.md │   └── codex-workflow.md │ ├── scripts/ │   ├── new_problem.py │   ├── run_c_tests.sh │   ├── format_all.sh │   └── check_all.sh │ ├── templates/ │   ├── c_problem_README.md │   ├── c_solution.c │   ├── c_solution.h │   ├── c_main.c │   ├── c_test_solution.c │   ├── c_problem_Makefile │   └── codex_task.md │ ├── languages/ │   ├── c/ │   │   ├── README.md │   │   ├── Makefile │   │   ├── common/ │   │   │   ├── include/ │   │   │   │   ├── safe_defs.h │   │   │   │   └── test_common.h │   │   │   └── src/ │   │   │       └── test_common.c │   │   │ │   │   ├── problems/ │   │   │   └── 000_template/ │   │   │       ├── README.md │   │   │       ├── src/ │   │   │       │   ├── solution.c │   │   │       │   └── solution.h │   │   │       ├── test/ │   │   │       │   └── test_solution.c │   │   │       ├── main.c │   │   │       └── Makefile │   │   │ │   │   ├── drills/ │   │   │   ├── type_system/ │   │   │   ├── pointer/ │   │   │   ├── array/ │   │   │   ├── string/ │   │   │   ├── bit_operation/ │   │   │   ├── memory/ │   │   │   ├── linked_list/ │   │   │   ├── state_machine/ │   │   │   ├── embedded_patterns/ │   │   │   └── code_review/ │   │   │ │   │   └── notes/ │   │       ├── mistakes.md │   │       ├── patterns.md │   │       └── exam-summary.md │   │ │   ├── cpp/ │   │   └── README.md │   │ │   ├── python/ │   │   └── README.md │   │ │   └── rust/ │       └── README.md │ └── records/     ├── daily-log.md     ├── weekly-review.md     └── progress.json 

---

## 4. 阶段计划总览

| 阶段 | 名称 | 目标 | 优先级 | 完成状态 |
|---|---|---|---|---|
| Phase 0 | 初始化 repo | 创建基础目录、说明文件、忽略规则 | P0 | TODO |
| Phase 1 | 建立 C 训练骨架 | 创建 C 语言目录、模板题、Makefile | P0 | TODO |
| Phase 2 | 配置 VSCode | 支持一键编译、测试、调试 | P0 | TODO |
| Phase 3 | 建立 Codex 协作规范 | 创建 AGENTS.md 和工作流文档 | P0 | TODO |
| Phase 4 | 建立训练记录系统 | 创建 progress、daily log、mistakes | P1 | TODO |
| Phase 5 | 创建脚本工具 | 支持新建题目、批量测试、格式化 | P1 | TODO |
| Phase 6 | 创建第一批训练题 | 建立 20 道 C 训练题清单与部分模板 | P1 | TODO |
| Phase 7 | 未来语言扩展占位 | 创建 cpp/python/rust 占位说明 | P2 | TODO |

---

# Phase 0：初始化 repo

## 目标

创建 repo 基础结构，让项目有清晰入口。

## 任务列表

| 编号 | 任务 | 输出文件 | 验收标准 |
|---|---|---|---|
| 0.1 | 创建 README.md | README.md | 说明 repo 用途、当前目标、目录结构、基本使用方法 |
| 0.2 | 创建 .gitignore | .gitignore | 忽略 build、可执行文件、临时文件、VSCode 缓存等 |
| 0.3 | 创建 .editorconfig | .editorconfig | 统一缩进、换行、编码 |
| 0.4 | 创建顶层 Makefile | Makefile | 至少支持 make help |
| 0.5 | 创建基础目录 | docs/、scripts/、templates/、languages/、records/ | 目录结构完整 |

## README.md 内容要求

README.md 必须包含：

text 1. 项目简介 2. 当前训练目标 3. 目录结构 4. C 语言训练方式 5. VSCode 使用方式 6. OpenCode / Codex 使用方式 7. 未来扩展方向 

---

# Phase 1：建立 C 训练骨架

## 目标

让 languages/c/ 成为当前主训练区。

## 任务列表

| 编号 | 任务 | 输出文件 | 验收标准 |
|---|---|---|---|
| 1.1 | 创建 C 语言 README | languages/c/README.md | 说明 C 训练目标、目录结构、运行方式 |
| 1.2 | 创建 C 顶层 Makefile | languages/c/Makefile | 支持批量测试 problems 下的题目 |
| 1.3 | 创建公共头文件 | languages/c/common/include/safe_defs.h | 定义通用错误码、基础宏，不要过度设计 |
| 1.4 | 创建测试公共文件 | languages/c/common/include/test_common.h、languages/c/common/src/test_common.c | 提供简单 ASSERT 宏 |
| 1.5 | 创建题目模板目录 | languages/c/problems/000_template/ | 包含 README、src、test、main、Makefile |
| 1.6 | 创建专项训练目录 | languages/c/drills/* | 各专项目录存在，并有必要 README |
| 1.7 | 创建 C 学习笔记目录 | languages/c/notes/ | 包含 mistakes、patterns、exam-summary |

## C 公共定义要求

safe_defs.h 建议包含：

c #ifndef SAFE_DEFS_H #define SAFE_DEFS_H  #include <stdint.h> #include <stddef.h> #include <stdbool.h>  typedef enum {     SAFE_OK = 0,     SAFE_ERR_NULL_PTR,     SAFE_ERR_INVALID_ARG,     SAFE_ERR_OUT_OF_RANGE,     SAFE_ERR_FULL,     SAFE_ERR_EMPTY,     SAFE_ERR_UNKNOWN } SafeResult;  #endif 

注意：

- 不要引入复杂框架。
- 不要定义太多暂时用不到的宏。
- 不要污染所有题目的命名空间。

---

# Phase 2：配置 VSCode

## 目标

支持在 VSCode 中完成 C 代码编写、编译、测试和调试。

## 任务列表

| 编号 | 任务 | 输出文件 | 验收标准 |
|---|---|---|---|
| 2.1 | 创建 VSCode settings | .vscode/settings.json | 设置格式化、C/C++ 插件基础配置 |
| 2.2 | 创建 tasks | .vscode/tasks.json | 支持 build/test/clean 当前题目 |
| 2.3 | 创建 launch | .vscode/launch.json | 支持调试当前题目的 build/main |
| 2.4 | 创建 C/C++ 配置 | .vscode/c_cpp_properties.json | includePath 覆盖 common/include 和当前 workspace |
| 2.5 | 验证模板题调试 | languages/c/problems/000_template/ | 能断点进入 main 和 solution |

## tasks.json 要求

至少包含以下任务：

text C: build current problem C: test current problem C: clean current problem 

要求：

- cwd 使用 ${fileDirname}。
- 编译任务调用当前题目目录下的 Makefile。
- 不要写死某一道题路径。

## launch.json 要求

默认调试目标：

text ${fileDirname}/build/main 

要求：

- 使用 lldb，适配 macOS。
- preLaunchTask 使用 C: build current problem。
- cwd 使用 ${fileDirname}。

---

# Phase 3：建立 OpenCode / Codex 协作规范

## 目标

让 OpenCode 能稳定理解 repo 约定，避免乱改结构。

## 任务列表

| 编号 | 任务 | 输出文件 | 验收标准 |
|---|---|---|---|
| 3.1 | 创建 AGENTS.md | AGENTS.md | 明确 repo 目标、C 训练规则、Codex 禁止事项 |
| 3.2 | 创建 Codex 工作流文档 | docs/codex-workflow.md | 说明出题、实现、review、记录流程 |
| 3.3 | 创建代码审查清单 | docs/review-checklist.md | 覆盖空指针、边界、类型转换、测试等 |
| 3.4 | 创建编码规范文档 | docs/coding-standard.md | 定义 C99、命名、错误码、头文件、测试规则 |
| 3.5 | 创建考试策略文档 | docs/exam-strategy.md | 说明专业级 C 考试训练策略 |

## AGENTS.md 必须包含的规则

text 1. 不要混合多个题目。 2. 每道 C 题必须独立构建。 3. 每道 C 题必须包含 README、solution.c、solution.h、test_solution.c、main.c、Makefile。 4. 默认使用 C99。 5. 默认不使用动态内存。 6. 公共接口必须检查空指针。 7. 优先使用 stdint.h 的显式宽度类型。 8. 核心逻辑中不要 printf。 9. 使用错误码返回异常状态。 10. 新增题目后要更新 records/progress.json。 11. 不要无理由引入外部依赖。 12. 不要重写无关题目。 

---

# Phase 4：建立训练记录系统

## 目标

让训练过程可追踪、可复盘。

## 任务列表

| 编号 | 任务 | 输出文件 | 验收标准 |
|---|---|---|---|
| 4.1 | 创建每日记录 | records/daily-log.md | 包含日期、完成题目、错误、下一步 |
| 4.2 | 创建周复盘 | records/weekly-review.md | 包含本周完成、问题、下周计划 |
| 4.3 | 创建进度 JSON | records/progress.json | 记录题目 ID、名称、状态、错误、review 状态 |
| 4.4 | 创建 mistakes 笔记 | languages/c/notes/mistakes.md | 记录 C 高频错误 |
| 4.5 | 创建 patterns 笔记 | languages/c/notes/patterns.md | 记录常用 C 实现模式 |
| 4.6 | 创建考试总结 | languages/c/notes/exam-summary.md | 记录考试策略、限时训练经验 |

## progress.json 初始结构

json {   "current_focus": "c-professional-exam",   "languages": {     "c": {       "status": "active",       "completed": 0,       "in_progress": 0,       "planned": 20     },     "cpp": {       "status": "placeholder"     },     "python": {       "status": "placeholder"     },     "rust": {       "status": "placeholder"     }   },   "problems": [] } 

---

# Phase 5：创建脚本工具

## 目标

减少重复劳动，方便 OpenCode 自动化创建题目和执行检查。

## 任务列表

| 编号 | 任务 | 输出文件 | 验收标准 |
|---|---|---|---|
| 5.1 | 新建题目脚本 | scripts/new_problem.py | 能根据参数创建 C 题目目录 |
| 5.2 | C 批量测试脚本 | scripts/run_c_tests.sh | 能遍历 languages/c/problems 执行 make test |
| 5.3 | 格式化脚本 | scripts/format_all.sh | 能对 C 文件执行 clang-format |
| 5.4 | 全量检查脚本 | scripts/check_all.sh | 能执行格式检查、编译、测试 |
| 5.5 | 更新脚本权限说明 | README.md | 说明 chmod +x 和使用方式 |

## new_problem.py 要求

脚本接口：

bash python3 scripts/new_problem.py --lang c --id 001 --name reverse_string --category string 

生成目录：

text languages/c/problems/001_reverse_string/ 

自动复制模板文件：

text README.md src/solution.c src/solution.h test/test_solution.c main.c Makefile 

并替换模板中的：

text {{PROBLEM_ID}} {{PROBLEM_NAME}} {{CATEGORY}} 

---

# Phase 6：创建第一批 C 训练题

## 目标

为后续训练准备第一批题目清单。

## 任务列表

| 编号 | 任务 | 输出文件 | 验收标准 |
|---|---|---|---|
| 6.1 | 创建题目清单 | docs/training-plan.md | 包含至少 20 道 C 训练题 |
| 6.2 | 创建前 5 道题目录 | languages/c/problems/001_* 到 005_* | 只生成题目，不直接实现答案 |
| 6.3 | 更新 progress.json | records/progress.json | planned problems 包含前 20 道题 |
| 6.4 | 为第一题补充测试骨架 | 001_reverse_string/test/test_solution.c | 测试用例可编译，但允许初始失败 |
| 6.5 | 记录训练启动日志 | records/daily-log.md | 记录初始化完成和第一阶段目标 |

## 第一批 20 道题

### 基础字符串与数组

| ID | 名称 | 分类 | 难度 |
|---|---|---|---|
| 001 | reverse_string | string | easy |
| 002 | safe_strlen | string | easy |
| 003 | find_max_min | array | easy |
| 004 | array_rotate | array | medium |
| 005 | remove_duplicate | array | medium |

### 位运算

| ID | 名称 | 分类 | 难度 |
|---|---|---|---|
| 006 | bit_count | bit_operation | easy |
| 007 | set_clear_flag | bit_operation | easy |
| 008 | bitmap_find_first_zero | bit_operation | medium |
| 009 | uint32_field_get_set | bit_operation | medium |
| 010 | enum_to_string | type_system | easy |

### 指针与内存

| ID | 名称 | 分类 | 难度 |
|---|---|---|---|
| 011 | safe_memcpy | memory | medium |
| 012 | buffer_compare | memory | easy |
| 013 | out_param_parser | pointer | medium |
| 014 | struct_array_search | pointer | medium |
| 015 | static_table_lookup | embedded_patterns | easy |

### 嵌入式常见模块

| ID | 名称 | 分类 | 难度 |
|---|---|---|---|
| 016 | ring_buffer | embedded_patterns | medium |
| 017 | heartbeat_monitor | embedded_patterns | medium |
| 018 | timer_counter_average | embedded_patterns | medium |
| 019 | state_machine | state_machine | medium |
| 020 | error_code_recorder | embedded_patterns | medium |

---

# Phase 7：未来语言扩展占位

## 目标

保留未来统一训练多语言的能力。

## 任务列表

| 编号 | 任务 | 输出文件 | 验收标准 |
|---|---|---|---|
| 7.1 | 创建 C++ README | languages/cpp/README.md | 说明未来用于 C++ 训练 |
| 7.2 | 创建 Python README | languages/python/README.md | 说明未来用于 Python 训练 |
| 7.3 | 创建 Rust README | languages/rust/README.md | 说明未来用于 Rust 训练 |
| 7.4 | 在顶层 README 说明扩展方式 | README.md | 说明新语言应放在 languages/<lang>/ |
| 7.5 | 不创建复杂构建系统 | 无 | 当前只做占位，不引入不必要复杂度 |

---

# 5. 文件内容要求

## 5.1 顶层 Makefile

顶层 Makefile 至少支持：

bash make help make test-c make check-c make format-c 

示例目标：

makefile .PHONY: help test-c check-c format-c  help: 	@echo "Available targets:" 	@echo "  make test-c    - Run all C problem tests" 	@echo "  make check-c   - Run C checks" 	@echo "  make format-c  - Format all C files"  test-c: 	./scripts/run_c_tests.sh  check-c: 	./scripts/check_all.sh  format-c: 	./scripts/format_all.sh 

---

## 5.2 每道 C 题 Makefile

每道题的 Makefile 至少支持：

bash make make test make asan make clean 

要求：

- 默认编译 main.c 和 src/solution.c。
- make test 编译 test/test_solution.c 和 src/solution.c。
- make asan 使用 address sanitizer 和 undefined behavior sanitizer。
- 默认使用 clang。
- 默认启用 -Wall -Wextra -Werror -O0 -g。

---

## 5.3 测试框架

初期不要引入第三方测试框架。

使用简单断言宏即可。

示例：

c #define TEST_ASSERT_TRUE(expr)                                      \     do {                                                            \         if (!(expr)) {                                              \             printf("ASSERT FAILED: %s:%d: %s\n", __FILE__, __LINE__, #expr); \             return 1;                                               \         }                                                           \     } while (0) 

要求：

- 测试失败返回非 0。
- 测试成功返回 0。
- 每个测试函数独立。
- main 汇总测试结果。

---

# 6. OpenCode 执行顺序

OpenCode 应按如下顺序执行：

text 1. 创建基础目录和顶层文件 2. 创建 C 语言训练目录 3. 创建模板题 000_template 4. 创建 VSCode 配置 5. 创建 AGENTS.md 和 docs 文档 6. 创建 records 初始记录 7. 创建 scripts 脚本 8. 创建第一批训练题清单 9. 生成前 5 道题目录 10. 执行 make test-c 验证整体结构 

---

# 7. 验收标准

当以下条件全部满足时，认为第一版 repo 初始化完成：

text [ ] repo 根目录结构完整 [ ] README.md 能解释项目用途 [ ] AGENTS.md 能约束 OpenCode / Codex 行为 [ ] languages/c/problems/000_template 可独立 make [ ] languages/c/problems/000_template 可 make test [ ] languages/c/problems/000_template 可 make asan [ ] VSCode 能调试当前题目 [ ] scripts/new_problem.py 能创建新 C 题目 [ ] scripts/run_c_tests.sh 能遍历 C 题目测试 [ ] records/progress.json 初始化完成 [ ] docs/training-plan.md 包含前 20 道题 [ ] 前 5 道题目录已生成 [ ] 不存在无关复杂依赖 

---

# 8. 当前阶段不要做的事情

OpenCode 不要做以下事情：

text 1. 不要引入 CMake。 2. 不要引入 GoogleTest、Unity、CMock 等第三方测试框架。 3. 不要一次性实现 20 道题答案。 4. 不要把所有 C 代码放在一个大目录里。 5. 不要创建过度复杂的 Python 管理系统。 6. 不要引入数据库。 7. 不要引入 Web UI。 8. 不要修改系统级 VSCode 配置。 9. 不要假设用户使用 Linux，当前默认支持 macOS + clang + lldb。 10. 不要隐藏 warning，不要关闭 `-Werror`。 

---

# 9. 初始化后的第一个训练任务

Repo 初始化完成后，第一个正式训练任务是：

text languages/c/problems/001_reverse_string 

训练要求：

text 1. 用户自己实现 solution.c。 2. OpenCode 只负责检查、review、补充测试建议。 3. 不要直接替用户完成答案。 4. review 时重点检查：    - 空指针    - 空字符串    - 单字符字符串    - 奇数字符串    - 偶数字符串    - 原地交换    - 越界风险 

---

# 10. 后续训练节奏

建议训练节奏：

text 每天： - 完成 1~2 道小题 - 记录 mistakes.md - 运行 make test 和 make asan  每周： - 完成 1 次 90 分钟限时模拟 - 更新 weekly-review.md - 让 OpenCode 总结高频错误  每 20 道题： - 进行一次阶段复盘 - 调整下一阶段训练方向 

---
