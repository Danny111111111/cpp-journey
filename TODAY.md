# 今天要做的事 · 12/14 周一（补 12/13 + 12/14）

**预计**：2.5 小时（16:00 开始 → 18:30 结束）

| 块 | 内容 | 时间 |
|---|---|---|
| A | 12/13：learncpp 1.1–1.3 + 笔记 | 60 min |
| B | 12/14：变量、类型、cout/cin、命名规范 + 写程序 | 60 min |
| C | 提交推送 | 10 min |

---

# 块 A · 读 learncpp（60 分钟）

## 读哪几节（直达链接，不用自己找）

| 节 | 标题 | 主题 | 链接 |
|---|---|---|---|
| 1.1 | Statements and the structure of a program | 语句与程序结构 | https://www.learncpp.com/cpp-tutorial/statements-and-the-structure-of-a-program/ |
| 1.2 | Comments | 注释 | https://www.learncpp.com/cpp-tutorial/comments/ |
| 1.3 | Introduction to objects and variables | 对象与变量入门 | https://www.learncpp.com/cpp-tutorial/introduction-to-objects-and-variables/ |

块 B 还要用到：

| 节 | 标题 | 链接 |
|---|---|---|
| 1.4 | Variable assignment and initialization | https://www.learncpp.com/cpp-tutorial/variable-assignment-and-initialization/ |
| 1.5 | Introduction to iostream: cout, cin, and endl | https://www.learncpp.com/cpp-tutorial/introduction-to-iostream-cout-cin-and-endl/ |

> 「编译过程」那部分在**第 0 章**（0.8–0.9）。你第 0 天已经实操过 `-E/-S/-c` 了，快速扫一眼确认概念对得上即可，别重读。

## 读完必须能答这 3 题（答不出就回去重读）

1. 一个 C++ 程序从源码到能运行的文件，经过哪几个阶段？每个阶段的输入输出是什么？
2. `//` 和 `/* */` 有什么区别？什么场景该用哪个、什么场景不该用？
3. `#include` 是在哪个阶段被处理的？为什么它和"函数"不一样？

## 写笔记 `notes/day02-learncpp-1.md`

```markdown
# learncpp 1.1–1.3

日期：2026-12-14

## 程序结构
## 注释
## 编译过程（对照第 0 天的实操）
## 我还没搞懂的

```

最后那栏**不许空**。空着说明你没在思考。

---

# 块 B · 变量与输入输出（60 分钟）

## B1 · 概念（20 分钟，读 learncpp 1.3–1.5 对应部分）

| 类型 | 用途 | 例子 |
|---|---|---|
| `int` | 整数 | `int age = 20;` |
| `double` | 小数 | `double pi = 3.14;` |
| `char` | 单个字符 | `char grade = 'A';` |
| `bool` | 真/假 | `bool ok = true;` |
| `std::string` | 字符串 | `std::string name = "Wei";` |

**输入输出**：
- `std::cout << x;` 输出（`<<` 箭头指向 cout，像"往屏幕里塞"）
- `std::cin >> x;` 输入（`>>` 箭头指向变量，像"从键盘里取"）

**命名规范**（现在就养成）：
- 变量名用 `lowerCamelCase`：`userAge`、`totalScore`
- 常量用 `const` + 大写或 `k` 前缀：`const int kMaxTries = 3;`
- 名字要有意义：`x1`、`a`、`temp` 都是坏名字
- 不要用单个字母，除非是循环计数器 `i`、`j`

## B2 · 写程序（40 分钟，今天的核心）

新建 `hello/avg.cpp`，要求：

1. 提示用户输入**两个整数**
2. 输出它们的**和、差、积、平均值**
3. 用 `./build.sh avg` 编译运行

### 关键：故意先写错版本

**第一版用 `int` 存平均值**，然后输入 `3` 和 `2`。

你会看到平均值输出 **2** 而不是 2.5。**先别看下面，自己想想为什么。**

想通了再改第二版：把平均值相关的变量改成 `double`。

### 预期行为

```
请输入两个整数: 3 2
和 = 5
差 = 1
积 = 6
平均 = 2.5
```

### 如果你卡住了，只看这一条提示

`int / int` 的结果**还是 `int`**，小数部分被直接扔掉，不是四舍五入。这不是 bug，是 C++ 的规则（整数除法）。你需要至少一边是 `double` 才能得到小数。

---

# 块 C · 提交（10 分钟）

```bash
git add .
git status          # 确认没有二进制
git commit -m "feat: 添加变量与输入输出练习 avg.cpp；docs: learncpp 1.1-1.3 笔记"
git push
```

---

# 交付

1. `notes/day02-learncpp-1.md`（含「我还没搞懂的」）
2. `hello/avg.cpp` 能跑，且**平均值是 2.5 不是 2**
3. 三个 commit 推上去

---

# 明天（12/15 周二）

运算符（算术/比较/逻辑/赋值）与类型转换 → 产出：温度转换（C→F）、BMI 计算器

你今天搞懂整数除法，明天的 BMI 计算器才不会踩同一个坑——**BMI 天生就是小数**。
