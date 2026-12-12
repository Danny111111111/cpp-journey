# 第 1 天 · 学会读报错

日期：2026-12-10
目标：分清编译期错误和链接期错误

---

## 错误 ① 少一个分号

```
first.cpp:5:42: error: expected ';' after expression
    5 |     std::cout << "第 1 天" << std::endl
      |                                        ^
      |                                        ;
1 error generated.
```

- 报错位置：第 5 行第 42 列
- 我的理解：表达式结束后要加：，让编译器明白读完了


---

## 错误 ② 删掉 #include <iostream>

```
first.cpp:4:5: error: use of undeclared identifier 'std'
first.cpp:4:39: error: use of undeclared identifier 'std'
first.cpp:5:5: error: use of undeclared identifier 'std'
first.cpp:5:33: error: use of undeclared identifier 'std'
4 errors generated.
```

- 4 条报错，真正的 bug 有几个？
- 我的理解：真正的bug只有一个，没有加头文件包含


---

## 错误 ③ 把 main 写成 mian

```
Undefined symbols for architecture arm64:
  "_main", referenced from:
      <initial-undefines>
ld: symbol(s) not found for architecture arm64
clang++: error: linker command failed with exit code 1
```

- 为什么语法没错却编译失败？
- 报错的是编译器还是链接器？
- 我的理解：报错的是链接器（ld），不是编译器，clang++: 那行只是驱动在转述。 语法没错却失败，是因为「入口必须叫 main」属于链接约定而非语法规则——mian 是合法函数，编译器照编不误，直到链接器找不到启动代码需要的 _main 符号才炸。 编译错误 = 语法不对；链接错误 = 语法对，但约定的符号没人提供。


---

## 三秒判断法（背下来）

1. 看到 `error: 文件:行:列` → 编译期，去看那一行
2. 看到 `Undefined symbols` 或 `linker command failed` → 链接期，别改逻辑，查：
   - 声明了没定义
   - 编译命令漏了 .cpp
   - 用了库没加 `-l` 参数
3. 一堆报错时：**只修第一条，重新编译**
