# 🛡️ 第一课：从“流水线”到“造物主”（类、构造与析构）

## 🎯 任务目标
在 C 语言中，你用 `malloc` 和 `free` 手动管理内存，稍微一忘就会内存泄漏。
在 C++ 中，我们将这一套流程**自动化**！
- **构造函数 (Constructor)**：对象诞生时自动调用，我们将在这里用 `new` 分配内存。
- **析构函数 (Destructor)**：对象销毁时自动调用，我们将在这里用 `delete[]` 释放内存。

## 📝 你的任务
1. 打开 `GameCharacter.h` 文件。
2. 找到带有 `// TODO:` 的注释，按照提示补充代码。
3. 在当前目录下运行 `make test`（如果使用 Windows，可以手动编译：`g++ test_character.cpp -o test_character && ./test_character`）。

如果终端输出绿色的 `🎉 所有测试用例通过！`，恭喜你，通关！