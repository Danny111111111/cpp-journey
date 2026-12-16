# 今天要做的事 · 12/16 周三（第 1 周 · 第 3 天）

**主题**：条件分支 —— `if / else`、`switch`、布尔逻辑
**时间**：14:00–16:30（今天 15:12 开始，压缩到 17:30 前完成）
**状态**：☐ 未完成

---

## 一句话

前三天写的程序都是**一条直线**：输入 → 算 → 输出。
今天要学的 `if`，让程序第一次能**分叉**——根据输入走不同的路程。

---

## Step 0 · 复习（10 分钟）

合上代码，回答：

1. `37 * 9 / 5 + 32` 里，为什么是 98 而不是 69？
2. `weight / height * height` 和 `weight / (height * height)` 差在哪？
3. `=` 和 `==` 有什么区别？

---

## Step 1 · 读 learncpp（30 分钟）

| 节 | 标题 | 链接 |
|---|---|---|
| 4.9 | Boolean values | https://www.learncpp.com/cpp-tutorial/boolean-values/ |
| 4.10 | Introduction to if statements | https://www.learncpp.com/cpp-tutorial/introduction-to-if-statements/ |
| 8.2 | If statements and blocks | https://www.learncpp.com/cpp-tutorial/if-statements-and-blocks/ |
| 6.8 | Logical operators | https://www.learncpp.com/cpp-tutorial/logical-operators/ |
| 8.5 | Switch statement basics | https://www.learncpp.com/cpp-tutorial/switch-statement-basics/ |

**只记三件事**：

1. `if` 后面括号里是**条件表达式**，结果会被当成真/假
2. `&&` 是"而且"、`||` 是"或者"、`!` 是"不是"；**`&&` 优先级高于 `||`**，拿不准就加括号
3. `switch` 只能比较**整数/字符**，不能比字符串、不能比小数；每个 `case` 后面记得 `break`

---

## Step 2 · 闰年判断 `leap.cpp`（30 分钟）

新建 `hello/leap.cpp`：输入年份（int），输出它是不是闰年。

**规则**（自己翻成 C++）：

> 能被 4 整除 **且** 不能被 100 整除，**或者** 能被 400 整除

**提示**："能被 n 整除" 就是 `year % n == 0`。

**验收**：

| 输入 | 输出 |
|---|---|
| 2024 | 闰年 |
| 1900 | 平年 |
| 2000 | 闰年 |
| 2023 | 平年 |

**注意 `&&` 和 `||` 的优先级**：`!` > `&&` > `||`。所以

```
year % 4 == 0 && year % 100 != 0 || year % 400 == 0
```

实际等价于 `(A && B) || C`，**恰好是你要的**。但你**要能解释为什么**，别蒙对。

---

## Step 3 · 成绩等级 `grade.cpp`（30 分钟）

输入 0–100 的分数（int），输出等级：

| 分数 | 等级 |
|---|---|
| 90–100 | A |
| 80–89 | B |
| 70–79 | C |
| 60–69 | D |
| 0–59 | F |

**要求用 `if / else if / else` 链**，不要写 5 个独立的 `if`。

**进阶（可选）**：再用 `switch` 写一版，用 `score / 10` 做多路分支——这是 switch 的经典用法。

---

## Step 4 · BMI 分类（20 分钟）

改早上的 `hello/bmi.cpp`，在算出 BMI 之后加分类：

| BMI | 分类 |
|---|---|
| < 18.5 | 偏瘦 |
| 18.5 – 23.9 | 正常 |
| ≥ 24 | 偏胖 |

验收：`1.75` + `70` → `BMI = 22.86` + `正常`

---

## Step 5 · 笔记 + 提交（15 分钟）

`notes/2026-12-16-day4-conditionals.md`：

- `if / else if / else` 的三种形态
- `&&` / `||` / `!` 的真值表
- **`switch` 和 `if` 各自适合什么场景**
- 你今天踩的坑

```bash
git diff --cached --name-status   # 先检查没有二进制！
git commit -m "feat: 闰年判断、成绩等级、BMI 分类；docs: day4 条件分支笔记"
git push
```
