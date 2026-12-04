# hello.cpp

Week1 的 C++ 环境验证程序：清屏、输出彩色标题，并用 `<thread>` / `<chrono>` 模拟 SLAM 模块加载。

## 环境依赖

- Ubuntu 20.04
- g++（实测 Ubuntu 9.4.0）
- pthread（使用 `<thread>` 时需要）

## 编译

```bash
g++ hello.cpp -o hello -pthread
```

## 运行

```bash
./hello
```

## 预期输出

```text
Week 1: C++ Environment Ready  马可 2026.12.3
Hello, Ubuntu 20.04!
This is my first C++ program in VSCode.
Compiler: G++ (GCC)
Loading SLAM modules... >>> Done!
Successfully Compiled and Executed.
```
