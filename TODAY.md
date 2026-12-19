# 今天要做的事 · 12/19 周六（项目日）

# 项目 1：guess-number 猜数字完整版

**时间**：4 小时（14:00–18:00）
**仓库**：`~/Desktop/guess-number`（独立仓库，与 cpp-journey 练习仓库分开）
**状态**：☐ 未完成

---

## 一句话

把昨天的 v1 升级成一个**真正能玩的游戏**：随机答案、次数限制、输入校验、可重开。

**这是你第一个要放进作品集的项目**，所以除了功能，还要有 README。

---

## 目标（五个功能）

| # | 功能 | 说明 |
|---|---|---|
| 1 | **随机答案** | 不再固定 42，每局随机 1–100 |
| 2 | **次数限制** | 最多 7 次，用完就输 |
| 3 | **输入校验** | 输字母/乱按不会崩溃、不会死循环 |
| 4 | **菜单 + 重开** | 玩完可以再来一局，或退出 |
| 5 | **README** | 说清楚怎么编译、怎么玩 |

---

## Step 1 · 随机答案（30 min）

要用的三个东西：

```cpp
#include <cstdlib>   // std::rand, std::srand
#include <ctime>     // std::time

std::srand(static_cast<unsigned>(std::time(nullptr)));  // 设种子，整个程序只调一次
int secret = std::rand() % 100 + 1;                     // 1..100
```

两个关键点：

- **`% 100` 给出 0..99，`+1` 才是 1..100**
- **不设种子的话，每次运行都是同一串"随机数"** → 所以你才会永远抽到 42。`srand(time(0))` 用当前时间做种子

---

## Step 2 · 次数限制（20 min）

```cpp
const int kMaxTries = 7;
for (int tries = 1; tries <= kMaxTries; ++tries) {
    // 读输入
    // 判断 小了/大了/猜对（猜对直接 return）
    // 提示还剩几次
}
// 循环结束还没猜对 → 打印答案
```

**常量用 `const`**，不要把 7 写死在好几个地方。

---

## Step 3 · 输入校验（40 min，今天最难）

用户输入 `abc` 时，`std::cin >> guess` 会失败：

- `cin` 进入错误状态
- **之后所有 cin 操作全部失败** → 循环变成死循环

修复三件套：

```cpp
if (std::cin.fail()) {
    std::cin.clear();                                          // 1. 清除错误状态
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');  // 2. 丢弃这一行残留
    std::cout << "请输入数字！" << std::endl;                   // 3. 重新提示
    continue;
}
```

需要 `#include <limits>`。

**校验循环**建议写成函数 `int readInt(const std::string& prompt)`——昨天学的函数正好用上。

---

## Step 4 · 菜单 + 重开（30 min）

复用昨天的 `printMenu()`，外层再套一个 `while`:

```cpp
int choice = 0;
do {
    printMenu();
    choice = readInt("选择: ");
    switch (choice) {
        case 1: playRound(); break;
        case 2: break;
        default: std::cout << "无效选择" << std::endl;
    }
} while (choice != 2);
```

**注意 `while (choice != 2)` 和 `default` 的配合**——无效输入也应该重来。

---

## Step 5 · 整理代码（30 min）

把 `main` 里的东西拆成函数：

| 函数 | 职责 |
|---|---|
| `printMenu()` | 打印菜单 |
| `readInt(prompt)` | 校验输入，返回一个整数 |
| `playRound()` | 玩一局 |
| `main()` | 只负责流程调度 |

**`main` 应该越来越短。** 如果 `main` 里还要做业务逻辑，说明函数的划分不对。

---

## Step 6 · README + 提交（30 min）

先写 `README.md`（这是作品集的门面），然后：

```bash
git init
git add .
git status
git commit -m "feat: 猜数字完整版"
```

再去 GitHub 建 `guess-number` 仓库（Public，三个复选框全不勾），然后：

```bash
git remote add origin git@github.com:Danny111111111/guess-number.git
git push -u origin main
```
