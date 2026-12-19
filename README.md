# cpp-journey

C++ 从零到游戏客户端开发的练习仓库。记录从「不会写 C++」到能独立做出可运行项目的全过程。

## 目录

| 路径 | 内容 |
|---|---|
| `hello/` | 环境验证、编译链路练习（编译四阶段、故意写错看报错） |
| `notes/` | 每日学习笔记 |
| `build.sh` | 单文件编译脚本 |
| `PROGRESS.md` | 打卡表与问题清单 |
| `TODAY.md` | 当天任务卡 |

## 构建

```bash
./build.sh first
./hello/first
```

## 环境

- macOS 15.5 (arm64)
- Apple clang 17.0.0
- C++17
- VS Code + C/C++ + CodeLLDB

## 进度

阶段一（2026.12–2027.02）：C++ 从零到第一个游戏，目标产出 4 个可运行项目。

- [x] 环境搭建
- [x] Hello World 与编译链路
- [ ] 终端基础与 build.sh
- [ ] Git 工作流
- [x] guess-number（猜数字）
- [ ] address-book（通讯录）
- [ ] breakout（打砖块 raylib）
- [ ] plane-war（飞机大战 raylib）

## 项目

| 项目 | 链接 | 说明 |
|---|---|---|
| guess-number | https://github.com/Danny111111111/guess-number | 命令行猜数字（C++17） |
