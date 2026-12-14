# 今天要做的事 · 12/15 周二（第 1 周 · 第 2 天）

**主题**：运算符与类型转换
**时间**：14:00–16:30
**状态**：☐ 未完成

---

## 今天的两条主线

1. **运算符**：算术、比较、逻辑、赋值
2. **类型转换**：把昨天那个坑彻底挖穿

产出：**两个小工具**
- `hello/temperature.cpp` —— 摄氏转华氏
- `hello/bmi.cpp` —— BMI 计算器

---

## Step 0 · 复习昨天（30 分钟）

**先合上代码，凭记忆回答下面三题，再去看 `avg.cpp` 对答案：**

1. `double avg = (a + b) / 2;` 输入 3 和 2，结果是？为什么？
2. `static_cast<double>(a * b)` 能不能防止 `a * b` 溢出？为什么？
3. `int a;` 和 `int a = 0;` 的区别，为什么推荐后者？

答完打开 `hello/avg.cpp` 核对。

---

## Step 1 · 读 learncpp（40 分钟）

| 节 | 标题 | 链接 |
|---|---|---|
| 1.6 | Uninitialized variables and undefined behavior | https://www.learncpp.com/cpp-tutorial/uninitialized-variables-and-undefined-behavior/ |
| 1.7 | Keywords and naming identifiers | https://www.learncpp.com/cpp-tutorial/keywords-and-naming-identifiers/ |
| 1.8 | Whitespace and formatting | https://www.learncpp.com/cpp-tutorial/whitespace-and-basic-formatting/ |
| 2.1 | Introduction to fundamental data types | https://www.learncpp.com/cpp-tutorial/introduction-to-fundamental-data-types/ |
| 2.5 | Introduction to `std::string` | https://www.learncpp.com/cpp-tutorial/introduction-to-stdstring/ |
| 6.1 | Operators | https://www.learncpp.com/cpp-tutorial/operators/ |
| 6.2 | Arithmetic operators | https://www.learncpp.com/cpp-tutorial/arithmetic-operators/ |

> 不用全精读。**6.1–6.2 是今天的主角**，其他快速扫。

**读的时候要能回答**：
- `%` 取模是干什么的？`7 % 3` 是多少？
- `+` 用在 `std::string` 上是什么效果？
- `=` 和 `==` 区别在哪？为什么这是新手第一号错误？

---

## Step 2 · 温度转换（20 分钟）

新建 `hello/temperature.cpp`：

1. 提示输入摄氏温度（**这一定是小数**）
2. 转换成华氏：`F = C * 9 / 5 + 32`
3. 输出结果，保留 1 位小数

**要求**：输入 `100` 输出 `212`；输入 `37` 输出 `98.6`。

### 这题的陷阱

先故意用 `int` 写一版，输入 `37`：

```
华氏 = 98
```

应该是 98.6。**这是昨天那条规则的复现**——你要能说出为什么。

写对之后，`37 → 98.6` 才算过。

> 保留小数的写法（1.5 没讲，抄这个）：

> ```cpp
> #include <iomanip>
> std::cout << std::fixed << std::setprecision(1) << f << std::endl;
> ```

---

## Step 3 · BMI 计算器（40 分钟）

新建 `hello/bmi.cpp`：

1. 输入身高（米，如 `1.75`）和体重（公斤，如 `70`）
2. 计算 `BMI = 体重 / (身高 * 身高)`
3. 输出 BMI，保留 2 位小数
4. **额外要求**：用 `&&` / `||` 判断并打印分类

| BMI 范围 | 分类 |
|---|---|
| < 18.5 | 偏瘦 |
| 18.5 – 23.9 | 正常 |
| ≥ 24 | 偏胖 |

输入 `70` 和 `1.75` → `BMI = 22.86`，分类「正常」。

### 这题考三件事

1. **类型**：身高体重必须 `double`，一个 `int` 就全毁
2. **优先级**：`身高 * 身高` 必须先算，括号别省
3. **浮点比较**：`bmi >= 18.5 && bmi < 24` —— 想想为什么不能写 `bmi == 18.5`

---

## Step 4 · 笔记 + 提交（20 分钟）

`notes/day03-operators.md`，写：
- 算术运算符各是干什么的，`/` 和 `%` 的区别
- `=` vs `==`
- 今天两题里你踩的坑

另外：**昨天的笔记第四栏「我还没搞懂的」还没写**，今天一起补上。

```bash
git add .
git status
git commit -m "feat: 添加温度转换与 BMI 计算器；docs: 运算符笔记"
git push
```

---

## 昨天的核心结论（今天会反复用到）

> **决定运算结果的是运算当时两边变量的类型，不是接收结果的变量类型。**

BMI 这题只要你有一个地方写成 `int`，所有人都会变成"正常"或"偏胖"这种整数区间——这类 bug 在真实项目里叫"精度丢失"，线上排查极贵。
