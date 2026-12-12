# 今天要做的事 · 12/12 周五（补课日）

前面 12/10、12/11 两天没做，今天一起补。
**总计约 2 小时**，分 3 块，做完一块再做下一块。

| 块 | 内容 | 时间 |
|---|---|---|
| 1 | 补上第 1 天欠的笔记 ③ | 10 min |
| 2 | 终端基础 + 写 `build.sh` | 50 min |
| 3 | Git 建仓库 + README + 第一个 commit | 60 min |

---

# 块 1 · 补笔记（10 分钟）

打开 `notes/day01-errors.md`，把**错误 ③** 的「我的理解」填上。要点三条：

1. 报错的是**链接器 `ld`**，不是编译器；`clang++: error:` 那行只是驱动的转述
2. 语法没错——`mian` 是合法函数定义，编译器照编不误
3. 「入口必须叫 `main`」是**链接约定**：C 运行时的启动代码要 `call main`，所以链接器必须找到符号 `_main`

写完存盘。

---

# 块 2 · 终端基础（50 分钟）

**目标**：脱离 Finder，全靠键盘在文件系统里行动。最后写出一个你以后天天用的 `build.sh`。

全部在终端里做，路径从 `~/Desktop/cpp-journey/hello` 开始。

## 2.1 定位（10 min）

```bash
pwd
```
→ 打印你现在在哪（print working directory）

```bash
ls
ls -l
ls -a
ls -lh
```

搞清四个 `ls` 的区别：`-l` 长格式、`-a` 显示隐藏文件、`-h` 人类可读大小。

## 2.2 移动（15 min）

```bash
cd ..          # 上一级
pwd
cd hello       # 相对路径
cd ~/Desktop/cpp-journey/hello   # 绝对路径
cd -           # 回上一个目录
cd ~           # 回家目录
```

**核心概念**：
- `~` = `/Users/xuanweizhen`（home）
- `.` = 当前目录，`..` = 上一级
- **绝对路径**以 `/` 或 `~` 开头；**相对路径**依赖你现在在哪

## 2.3 增删改（15 min）

```bash
cd ~/Desktop/cpp-journey
mkdir -p practice/terminal        # -p 一次建多层
cd practice/terminal
touch a.txt b.txt
echo "hello" > a.txt              # > 覆盖写入
echo "world" >> a.txt             # >> 追加
cat a.txt
cp a.txt a_copy.txt
mv a_copy.txt b.txt               # 存在则覆盖！
ls
rm b.txt                          # 删文件
cd ..
rm -r terminal                    # 删目录要 -r
ls
```

⚠️ `rm` **没有回收站**。养成习惯：按回车前先 `ls` 确认一眼。

## 2.4 重定向与管道（10 min）

```bash
cd ~/Desktop/cpp-journey/hello
ls -l | wc -l          # 管道：把左边输出喂给右边
clang++ --version | head -1
echo "test" > /dev/null    # 丢弃输出
```

`>` 写文件、`|` 喂给下一个命令、`2>` 接错误输出。

## 2.5 产出：build.sh（必做）

在 `~/Desktop/cpp-journey` 里新建 `build.sh`，**手敲**以下内容：

```bash
#!/bin/bash
# 用法: ./build.sh <文件名(不含 .cpp)>
# 例:   ./build.sh first
set -e

if [ -z "$1" ]; then
    echo "用法: ./build.sh <文件名>"
    exit 1
fi

SRC="hello/$1.cpp"
OUT="hello/$1"

if [ ! -f "$SRC" ]; then
    echo "找不到源文件: $SRC"
    exit 1
fi

clang++ -std=c++17 -Wall -Wextra -g "$SRC" -o "$OUT"
echo "编译成功: $OUT"
```

然后：

```bash
chmod +x build.sh
./build.sh first
./hello/first
```

**验收**：`./build.sh first` 输出「编译成功」，`./hello/first` 打印两行。

**要理解的三点**：
- `$1` = 第一个参数
- `set -e` = 任何一步失败就立刻停
- `"$1"` 加引号 = 防止文件名带空格时出错

---

# 块 3 · Git（60 分钟，做完块 2 再说）

- `git init`、`.gitignore`、`README.md`
- `git add` / `commit`
- 推到 GitHub，拿到仓库链接

需要你有一个 GitHub 账号，且知道自己的用户名。
