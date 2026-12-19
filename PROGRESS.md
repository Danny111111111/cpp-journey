# C++ 学习打卡 · 阶段一

> 一次只打一个阶段，不提前焦虑后面的。
> 每天有产出（代码/笔记/题），没产出不算学过。

## 打卡表

| 周 | 日期 | 内容 | 完成 | 产出 / 备注 |
|---|---|---|---|---|
| 0 | 12.09 周三 | 【提前量】环境自检 + Hello World + 编译四阶段 | [x] | `hello/` 跑通，clang++ 17 |
| 准备 | 12.10 周四 | 生成 env-check.txt、手敲 Hello World、**故意写错 3 次看报错** | [x] | 12.09 提前完成；笔记 ③ 待补 |
| 准备 | 12.11 周五 | 终端基础 pwd/ls/cd/mkdir/cp/mv/rm、路径、重定向、管道 | [x] | 12.12 补做；build.sh 可用，修了 2 个 bug |
| 准备 | 12.12 周六 | Git 基础、建 cpp-journey 仓库、写 README | [x] | 2 个 commit，已推送 GitHub |
| 准备 | 12.13 周日 | learncpp 1.1–1.3、排每天 2h 时间块 | [x] | 12.14 补做；时间表已定，笔记待补「没搞懂的」 |
| 1 | 12.14 周一 | 变量与基本类型、cout/cin、命名规范 | [x] | avg.cpp 可运行，踩通整数除法坑 |
| 1 | 12.15 周二 | 运算符、类型转换 | [x] | temperature.cpp、bmi.cpp 均通过 |
| 1 | 12.16 周三 | if/else、switch、布尔逻辑 | [x] | leap / grade / grade_switch / BMI 分类，全部通过 |
| 1 | 12.17 周四 | for/while/do-while、break/continue | [x] | multiply / sum100（5050）/ guess_v1（3 次猜对） |
| 1 | 12.18 周五 | 函数：参数、返回值、默认参数 | [x] | max3 / isPrime（7 用例）/ printMenu |
| 1 | 12.19 周六 | **项目 1**：猜数字完整版（随机数、次数限制、输入校验） | [x] | guess-number 仓库已推送（Public），含 README |
| 1 | 12.20 周日 | 复习本周、LeetCode 1/9/13、写笔记 | [ ] | 3 题 + 笔记 |

## 时间安排

**固定时段（下午）**：把学习压在下午，晚上完全放松。固定时段比意志力可靠。

| 时段 | 时间 | 内容 |
|---|---|---|
| 工作日 周一–周五 | 14:00–16:30（2.5 h） | 30 min 复习昨天 + 90 min 新内容 + 30 min 练习 |
| 周六 | 14:00–18:00（4 h） | 30 min 列 3 件事 + 3 h 项目 + 30 min 交 Git/写日志 |
| 周日 | 14:00–16:30（2.5 h） | 1 h 复习错题 + 1 h LeetCode 2–3 题 + 30 min 复盘 |

**应急版（只有 1 小时）**：20 min 复习 + 30 min 新内容 + 10 min 练习。不断更优先于补齐。

**三条铁律**：
1. 到点就坐下，不等"有状态"。状态是坐下来之后才有的。
2. 当天没做，第二天下午补，**不许攒到周末一次补三天**（今天补三天的代价你已经体验过了）。
3. 连续两天没做 → 立刻告诉我，我们砍任务量，不许硬扛到放弃。

## 本周重点（第 1 周）


变量、运算符、控制流、函数；写出第一个完整小游戏。

## 问题清单

> 卡住 20 分钟就跳过，记到这里，周日集中解决。

| 日期 | 问题 | 状态 |
|---|---|---|
| 12.09 | CodeLLDB 平台包 `codelldb-darwin-arm64.vsix` 下载被 abort（Output 面板 `Error: Error: aborted`）。实测 GitHub 下载速度仅 37 KB/s，VS Code 下载器超时。**不影响命令行编译**，只影响图形化断点调试（第 7 周 1/27 才用） | ✅ 已解决：用镜像重下 43.2 MB 并手动装配进扩展目录，`platform.ok` 已就位，内置 lldb 22.1.8 可运行 |

## 每日三行日志

### 12.09 周三（第 0 天）

- 做了什么：环境自检，发现 clang/git/brew/VS Code 都已就绪，只缺 2 个插件；跑通 Hello World 并拆解了编译四阶段。随后装好 C/C++ + CodeLLDB，`code` 已进 PATH。
- 卡在哪：无。
- 明天：12.10 任务卡——生成环境清单、手敲 Hello World、学会读报错。

### 12.12 周六（补课日：补 12.10 / 12.11 / 12.12 三天）

- 做了什么：补齐笔记 ③；终端基础全套练习；写 `build.sh` 并修掉 2 个 bug（多余的 `bash` 行、`"SRC"` 漏 `$`）；`git init` → `.gitignore` → README → 2 个 commit → 推送 GitHub。
- 卡在哪：
  1. `build.sh` 两个 bug 叠加，且被"旧二进制"假通过骗了一次（时间戳 Dec 9 才是铁证）。
  2. `.gitignore` 用 `>>` 追加时，因为文件末尾没有换行符，粘成了 `.vscode/*.dSYM/`，导致 dSYM 目录被 `git add` 进去。
  3. `git init` 默认分支是 `master`，已改为 `main`。
- 学到的：
  - 「能跑」不等于「对」，验证要看**产物时间戳**。
  - 不用眼睛检查 `.gitignore`，用 `git check-ignore -v`。
  - 文本文件末尾要留换行，否则 `>>` 会粘行。
  - `-g` 在 macOS 会生成 `.dSYM` 调试目录，必须加入忽略。
- 明天：12.13 周日 —— learncpp 1.1–1.3 + 笔记 + 定每天固定时间块。

### 12.14 周一（补 12/13 + 12/14）

- 做了什么：读 learncpp 1.1–1.3（程序结构 / 注释 / 编译四阶段）；整理笔记；写 `avg.cpp`（两个整数 → 和差积平均）；修掉 `int/int` 截断问题。
- 卡在哪：「第一章东西找不到」——learncpp 站点导航难找，改成给直达链接。
- 学到的（今天最重要的一条）：
  - **决定运算结果的是运算当时两边变量的类型，不是接收结果的变量类型。**
  - `double avg = (a+b)/2` 依然是 2，因为除法先做完（int/int）才赋值。
  - **先乘后转救不了溢出**：`static_cast<double>(a*b)` 里 `a*b` 已经溢出，转换太晚。
  - 不必要的 `static_cast` 是噪音，类型要反映数据本质。
- 遗留：笔记「我还没搞懂的」一栏还空着。
- 明天：12.15 周二 —— 运算符与类型转换，产出温度转换 + BMI 计算器。

### 12.15 周二（运算符与类型转换）

- 做了什么：读 6.1–6.2；写 `temperature.cpp`（100→212.0，37→98.6）和 `bmi.cpp`（1.75/70→22.86）；整理 day3 笔记。
- 卡在哪 / 答错点：问「double 全改 int 会输出什么」，答 69。原因是把 `celsius * 9 / 5` 想成了 `celsius * (9/5)`，混淆了**优先级**与**结合性**。实际是 98。
- 学到的：
  - `*` 和 `/` **同级，左结合**，所以 `37*9/5` = `(37*9)/5` = 66。
  - **括号会改变结果，不是装饰**。
  - `setprecision` 对 `int` 不生效。
- Git 事故（两次）：
  - 我用 `git add -A` 把 `hello/bmi`、`hello/temperature` 两个新二进制提交了 → `git reset --soft HEAD~1` + 改 `.gitignore` 为模式匹配 + `--force-with-lease` 重推修复。
  - `hello/avg` 早在 12/14 就被误提交（当时 `.gitignore` 还没覆盖它）→ `git rm --cached hello/avg` 移出跟踪。
  - **教训**：`.gitignore` 只对未跟踪文件生效；已跟踪的必须 `git rm --cached`；改 `.gitignore` 不会自动移除已跟踪文件。
- 明天：12.16 周三 —— if/else、switch、布尔逻辑；产出闰年判断、成绩等级、BMI 分类（今天挪过去的）。

### 12.16 周三（条件分支）

- 做了什么：读 4.9 / 4.10 / 6.8 / 8.2 / 8.5；写 `leap.cpp`（闰年）、`grade.cpp`（if 链）、`grade_switch.cpp`（switch + 穿透）；给 `bmi.cpp` 加分类。
- 犯的错 / 改对的：
  - `grade_switch.cpp` 空文件 → `Undefined symbols "_main"`。第一天同样的报错，原因不同（这次是没写代码）。
  - BMI 用 `bmi <= 23.9` 造成 23.9~24 之间一条缝 → 改成 `bmi < 24`。
  - BMI 边界已改。
- 学到的：
  - `else if` 是漏斗：进了 else if 说明前面的条件全为假，只写"下限"就够了。
  - 5 个并列 `if` 输入 95 会打印 **ABCD**。
  - `switch` 只能比整数/字符；`case` 穿透和 `break`。
  - 逻辑运算符优先级：`!` > `&&` > `||`。
  - 边界要用连续覆盖的写法，别照抄题目里的近似值。
- 明天：12.17 周四 —— for/while/do-while、break/continue；产出乘法表、1–100 求和、猜数字 v1。

### 12.17 周四（循环）

- 做了什么：读 8.8–8.11；写 `multiply.cpp`（嵌套 for 9×9）、`sum100.cpp`（while 累加得 5050）、`guess_v1.cpp`（while + if/else，固定答案 42）；整理 day5 笔记。
- 学到的：
  - `for` 的初始化每次进入循环都会重置；把 `j=1` 提到外层会导致内层只跑一次。
  - `while (guess != secret)` 把"何时结束"写在循环头，比 `while(true)+break` 清晰。
  - 无限循环的典型表现：程序不退出，屏幕可能**什么都不显示**（打印在循环外）。
  - 排查手段：循环体内加临时打印、检查条件变量是否被修改。
  - 累加器初值必须为 0；漏 100 会得 4950。
- 明天：12.18 周五 —— 函数（参数、返回值、默认参数）；产出 max3、isPrime、printMenu。

### 12.18 周五（函数）

- 做了什么：读 2.1 / 2.2 / 2.4 / 2.5 / 2.7；写 `max3.cpp`、`isPrime.cpp`（7 个用例）、`printMenu.cpp`（void 函数）；整理 day6 笔记。
- 学到的：
  - 函数三件套：定义、声明、调用；实参（调用时给）vs 形参（定义里的名字）。
  - 函数内变量是局部的，出了函数就没了。
  - 函数定义若在 main 之后会报 `use of undeclared identifier` → **编译期**错误；链接期是 `Undefined symbols`。
  - `void` 函数没有返回值，不要硬塞 return 0。
  - `bool` 输出加 `std::boolalpha` 才显示 true/false。
  - `i * i <= n` 试除到 √n 是最早的优化。
- 明天：12.19 周六 —— **项目 1：猜数字完整版**（4 h）：随机答案、次数限制、输入校验。

### 12.19 周六（项目 1：guess-number）

- 做了什么：新建独立仓库 `~/Desktop/guess-number`；在 v1 基础上加随机答案（srand/rand）、7 次机会限制、输入校验（cin.fail + clear + ignore）、菜单与重开；重构为 `readInt` / `printMenu` / `playRound` / `main`；写 README；推送到 GitHub。
- 踩坑：
  - 调试打印 `答案是 secret` 放在 while 循环之后 → 要等猜对才打印，等于没用。挪到 secret 生成之后。
  - 连跑 3 次答案相同 → `time(nullptr)` 只有秒级精度，同一秒种子相同（不是 bug）。
  - `readInt` 定义了但没调用 → 输入 `abc` 后 cin 失败，7 轮瞬间空转。改用 `guess = readInt(...)`。
  - `int tries` 重复声明导致 unused 警告。
  - 提交前忘删调试行 → 用 `git commit --amend --no-edit` 修改提交。
- 学到的：
  - 调试打印的位置和内容一样重要。
  - cin 失败后必须 clear + ignore，否则循环空转。
  - main 只做调度，详细逻辑放函数。
- 成果：GitHub 仓库 Danny111111111/guess-number（Public，4 个文本文件，无二进制）。
- 明天：12.20 周日 —— 复习本周 + LeetCode 1/9/13 + 笔记。
