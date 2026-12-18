# day6 · 函数：定义、参数、返回值、声明

日期：2026-12-18
实践：`hello/max3.cpp`、`hello/isPrime.cpp`、`hello/printMenu.cpp`
来源：learncpp 2.1 / 2.2 / 2.4 / 2.5 / 2.7 / 11.5

---

## 一、最小形态

```cpp
返回值类型 函数名(参数类型 参数名, ...)
{
    函数体
    return 返回值;
}
```

`main` 本身就是一个函数（返回 int、无参数）。你现在只是多定义几个而已。

## 二、四个词

| 词 | 含义 | 例子 |
|---|---|---|
| **定义** | 函数体的实现 | `int max3(int a, int b) { ... }` |
| **声明** | 告诉编译器有这么个函数 | `int max3(int a, int b);` |
| **调用** | 使用函数 | `max3(3, 7)` |
| **实参（argument）** | 调用时传进去的值 | `3`、`7` |
| **形参（parameter）** | 定义里的变量名 | `a`、`b` |

> 常考的区分：**实参是调用时给的，形参是定义里的名字。**

## 三、作用域

```cpp
int add(int a, int b)
{
    int result = a + b;   // result 只活在这个函数里
    return result;
}

int main()
{
    add(1, 2);
    // result 在这里不可见 → 出了函数就没了
}
```

**函数内的变量是局部的**。A 函数的 `i` 和 B 函数的 `i` 不会冲突——这就是"隔离"。

## 四、void 函数

```cpp
void printMenu() { ... }
```

- 没有返回值
- **不要写 `return 0;`**（编译不过）
- 可以写 `return;`（提前结束）
- 只能用 `printMenu();` 调用，**不能用 `int x = printMenu();`**

**为什么不能硬塞一个返回值？** 因为「打印菜单」这个动作没有产出，返回 0 是骗人的代码。

## 五、函数必须先在编译器中"出场"

```cpp
int main() { max3(3, 7, 5); }   // 编译器此时没见过 max3
int max3(int a, int b, int c) { ... }
```

报错：

```
error: use of undeclared identifier 'max3'      ← 编译期错误
```

**两种解法**：
1. 定义放到 `main` 前面
2. 在 main 前写**前置声明**：`int max3(int a, int b, int c);`（只有分号，没有函数体）

> 注意报错措辞是 `use of undeclared identifier`（编译器不认识这个名字）→ **编译期**。
> 链接期会是 `Undefined symbols`（名字认识，但找不到实现）。**看措辞就能定位阶段。**

## 六、三个练习

### max3

```cpp
int max3(int a, int b, int c)
{
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    return m;
}
```

测试：`max3(3,7,5)=7`、`max3(-1,-2,-3)=-1`、`max3(4,4,2)=4`。

### isPrime

```cpp
bool isPrime(int n)
{
    if (n < 2) return false;
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) return false;
    }
    return true;
}
```

**`i * i <= n`** —— 只要试到 √n。因数是成对出现的（2×17、17×2），后面是重复。第一次做"优化"。

测试：2,3,17 → true；4,9,1,25 → false。

`bool` 输出加 `std::boolalpha` 才会显示 true/false，否则是 1/0。

### printMenu

```cpp
void printMenu()
{
    std::cout << "=== 猜数字游戏 ===" << std::endl;
    ...
}
```

## 七、为什么要用函数（三个理由）

1. **复用**：不用复制粘贴
2. **命名**：`isPrime(17)` 比 10 行循环更说明意图
3. **隔离**：局部变量互不干扰

## 八、踩坑记录

| 坑 | 教训 |
|---|---|
| 函数定义在 main 后面 → `use of undeclared identifier` | 编译器从上往下读；用前置声明或把定义放前面 |
| 混淆编译期和链接期的报错 | `undeclared identifier` = 编译期；`Undefined symbols` = 链接期 |

## 九、还没搞懂的 / 待确认

### 1. 前置声明和定义为什么可以分开？ ⏳

如果函数声明了但**从来没定义**，哪一个阶段会报错？（提示：回想第 1 天）

### 2. default argument（默认参数）怎么写？ ⏳

11.5 提到但今天没用，周六项目可能用得上。

### 3. 函数可以调用自己吗？ ⏳

（递归，后面会讲；先留个念头）
