# 今天要做的事 · 12/18 周五（第 1 周 · 第 5 天）

**主题**：函数 —— 定义、参数、返回值、声明、默认参数
**时间**：14:00–16:30
**状态**：☐ 未完成

---

## 一句话

到目前为止所有代码都塞在 `main` 里。函数让你**把一段逻辑命名、封起来、反复调用**。

> 这是本周最后一块基础拼图。周六的猜数字项目，要靠函数才能拆成干净的结构。

---

## Step 0 · 复习（10 分钟）

1. `for` 的初始化写在内层括号里，和外层有什么区别？
2. 无限循环最常见的两个原因？
3. `break` 和 `continue` 的区别？

---

## Step 1 · 读 learncpp（30 分钟）

| 节 | 标题 | 链接 |
|---|---|---|
| 2.1 | Introduction to functions | https://www.learncpp.com/cpp-tutorial/introduction-to-functions/ |
| 2.2 | Function return values | https://www.learncpp.com/cpp-tutorial/function-return-values/ |
| 2.4 | Introduction to function parameters and arguments | https://www.learncpp.com/cpp-tutorial/function-parameters-and-arguments/ |
| 2.5 | Introduction to local scope | https://www.learncpp.com/cpp-tutorial/introduction-to-local-scope/ |
| 2.7 | Forward declarations and definitions | https://www.learncpp.com/cpp-tutorial/forward-declarations/ |
| 11.5 | Default arguments | https://www.learncpp.com/cpp-tutorial/default-arguments/ |

**重点**：
1. 函数三件套：**定义**、**声明**、**调用**
2. **参数（parameter）** 是函数定义里的变量，**实参（argument）** 是调用时传进去的值
3. 函数内的变量是**局部**的，出了函数就没了

---

## Step 2 · `max3`（25 分钟）

写一个函数 `int max3(int a, int b, int c)`，返回三个数里最大的。

**不要用 `std::max`**，用你已经会的 `if` 自己比较。

```cpp
int max3(int a, int b, int c)
{
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    return m;
}
```

**调用**：

```cpp
int main()
{
    std::cout << max3(3, 7, 5) << std::endl;      // 7
    std::cout << max3(-1, -2, -3) << std::endl;   // -1
    return 0;
}
```

**验收**：至少测三种输入（含负数）。

---

## Step 3 · `isPrime`（30 分钟）

写 `bool isPrime(int n)` 判断是不是质数。

质数：大于 1、除了 1 和本身没有其他因数的数。

**核心思路**：试除。从 2 开始到 √n，如果能整除就不是质数。

```cpp
bool isPrime(int n)
{
    if (n < 2) return false;      // 0、1 不是质数
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) return false;   // 找到因数 → 不是质数
    }
    return true;
}
```

**要理解 `i * i <= n`**：只要试到 √n 就够了，之后一定会有对称的因数。这是**效率**的第一次体验。

**验收**：

| 输入 | 期望 |
|---|---|
| 2 | true |
| 3 | true |
| 4 | false |
| 9 | false |
| 17 | true |
| 1 | false |

---

## Step 4 · `printMenu`（20 分钟）

`void printMenu()` 不返回值。打印一个菜单：

```
=== 猜数字游戏 ===
1. 开始游戏
2. 查看规则
3. 退出
```

**理解 `void`**：这种函数只"做一件事"，不"返回一个结果"。

---

## Step 5 · 笔记 + 提交（15 分钟）

`notes/2026-12-18-day6-functions.md`：

- 函数三件套
- 参数 vs 实参
- `void` 函数
- 为什么要用函数（三个理由）
- 你今天踩的坑

---

## Step 6 · 明天预告

**12/19 周六：项目 1 —— 猜数字完整版**（4 小时）

要给 v1 加：随机答案、次数限制、输入校验。**你今天学的函数会在那里用上**（比如 input 校验可以封成一个函数）。
