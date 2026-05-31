# OpenCode / Codex 工作流

## 出题流程

1. 使用 `scripts/new_problem.py` 创建题目骨架
2. 填充 README.md（题目描述、接口定义、约束条件）
3. 编写 test/test_solution.c（测试用例）
4. 验证测试可编译且预期失败

## 实现流程

1. 用户自行实现 src/solution.c
2. 运行 `make test` 验证
3. 运行 `make asan` 检查内存安全

## Review 流程

1. 检查空指针处理
2. 检查边界条件
3. 检查类型转换安全性
4. 检查返回值处理
5. 检查内存管理（如有）
6. 运行完整测试套件
7. 更新 records/progress.json

## 记录流程

1. 记录 daily-log.md
2. 更新 mistakes.md（如有新错误）
3. 更新 patterns.md（如有新模式）
