# day7 · 项目 1：guess-number（项目日）

日期：2026-12-19
仓库：https://github.com/Danny111111111/guess-number
独立目录：`~/Desktop/guess-number`

---

## 一、项目目标

把 v1 升级成完整可玩的游戏：

| 功能 | 实现 |
|---|---|
| 随机答案 1–100 | `srand(time(nullptr))` + `rand() % 100 + 1` |
| 最多 7 次机会 | `for (int tries = 1; tries <= kMaxTries; ++tries)` |
| 输入校验 | `if (std::cin >> value)` 失败 → `clear()` + `ignore()` |
| 菜单 + 重开 | `do { printMenu(); switch } while (choice != 2)` |

## 二、四个函数的分工

| 函数 | 职责 |
|---|---|
| `readInt(prompt)` | 读整数，非法输入自动重试 |
| `printMenu()` | 打印菜单 |
| `playRound()` | 玩一局 |
| `main()` | 设种子、调度菜单 |

**`main` 只做调度，不写业务逻辑。**

## 三、新增知识

### 随机数

```cpp
#include <cstdlib>
#include <ctime>
std::srand(static_cast<unsigned>(std::time(nullptr)));  // 只调一次
int secret = std::rand() % 100 + 1;                     // 1..100
```

- 不设种子 → 每次运行序列相同
- `time(nullptr)` 只有**秒级精度**：同一秒内启动两次，种子相同 → 答案相同（不是 bug）

### cin 失败恢复

```cpp
if (std::cin >> value) return value;
std::cout << "请输入数字！" << std::endl;
std::cin.clear();
std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
```

- 失败后不恢复 → 后续所有读取立刻失败 → 循环空转
- `clear()` 清状态，`ignore` 丢弃坏字符

### `won` 标记

7 次用完和猜对**都会**结束循环，需要一个 `bool won` 来区分是哪种结束。

## 四、踩坑记录

| 坑 | 教训 |
|---|---|
| 调试打印放到 while 循环后面 | 要等猜对才打印 → 等于没有。**位置和内容一样重要** |
| 定义了 `readInt` 但没用 | 输入 abc 后 7 轮瞬间空转；**改完函数要替换调用点** |
| 提交里还带调试行 | 未 push 时用 `git commit --amend --no-edit` 修改提交 |
| `git remote add origin` 少了 URL | 两个参数：名字 + URL |

## 五、成果

GitHub：`Danny111111111/guess-number`（Public）
文件：`.gitignore` / `README.md` / `build.sh` / `main.cpp`（无二进制）
