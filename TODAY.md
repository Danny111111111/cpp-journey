# 今天要做的事 · 12/17 周四（第 1 周 · 第 4 天）

**主题**：循环 —— `for` / `while` / `do-while`、`break` / `continue`
**时间**：14:00–16:30
**状态**：☐ 未完成

---

## 一句话

前四天写的程序都**只能执行一次**。今天学的循环，让同一段代码能**重复执行**，直到满足某个条件。

> `if` 让程序能「选择」，`循环` 让程序能「重复」。两者合起来，你就能写周六那个猜数字游戏了。

---

## Step 0 · 复习（10 分钟）

1. `else if` 是漏斗——为什么不用写上限？
2. `switch` 的 `break` 漏了会怎样？
3. `A && B` 里 A 为假时，B 还会算吗？

---

## Step 1 · 读 learncpp（30 分钟）

| 节 | 标题 | 链接 |
|---|---|---|
| 8.8 | Introduction to loops and while statements | https://www.learncpp.com/cpp-tutorial/introduction-to-loops-and-while-statements/ |
| 8.9 | Do while statements | https://www.learncpp.com/cpp-tutorial/do-while-statements/ |
| 8.10 | For statements | https://www.learncpp.com/cpp-tutorial/for-statements/ |
| 8.11 | Break and continue | https://www.learncpp.com/cpp-tutorial/break-and-continue/ |

**重点记三件事**：

1. **三种循环的差别**
   - `while`：先判断，可能一次都不执行
   - `do...while`：先执行一次，再判断 —— 至少执行一次
   - `for`：初始化 / 条件 / 递增 三件套，适合"数次数"
2. **`break` 跳出整个循环，`continue` 只跳过本次迭代**
3. **忘写 `++i` 就是无限循环** —— 这是你明天最可能犯的错

---

## Step 2 · 乘法表 `multiply.cpp`（25 分钟）

生成 9×9 乘法表：

```
1x1=1  1x2=2  ...  1x9=9
2x1=2  ...         2x9=18
...
9x1=9  ...         9x9=81
```

用**嵌套循环**：外层 i 控制行（1–9），内层 j 控制列（1–9）。

**要理解的一点**：内层循环每次都由 `j = 1` 重新开始，因为 `j` 的定义在 `for` 的括号里——**作用域只在内层**。

---

## Step 3 · 1–100 求和 `sum100.cpp`（20 分钟）

用 `while` 循环算出 1+2+3+...+100。

**结果应该是 5050。** 如果得到 4950 或 5151，说明边界写错了。

**两个必须注意的点**：
- `sum` 初始值必须是 **0**（累加器的起点）
- 循环条件是 `i <= 100` 而不是 `i < 100`（少加一个 100）

---

## Step 4 · 猜数字 v1 `guess_v1.cpp`（40 分钟）

**固定答案**（还不能随机），比如 `int secret = 42;`。

流程：
1. 循环：提示输入猜测
2. 如果猜小了 → 打印"小了"
3. 如果猜大了 → 打印"大了"
4. 如果猜对 → 打印"猜对了"，**结束循环**
5. 每次猜完计数，最后打印用了几次

**关键**：循环条件是 `while (guess != secret)`，猜对自动退出。**别写 `while (true)` + break**，两种都能工作，但前一种更清晰。

> 这就是周六完整版猜数字的骨架。周六会加：随机答案、次数限制、输入校验。

---

## Step 5 · 笔记 + 提交（15 分钟）

`notes/2026-12-17-day5-loops.md`：

- 三种循环对比表（什么时候用哪个）
- `break` vs `continue` 的区别
- 你踩的坑
- 开放问题

```bash
git add .
git status
git commit -m "feat: 乘法表、1-100 求和、猜数字 v1；docs: day5 循环笔记"
git push
```
