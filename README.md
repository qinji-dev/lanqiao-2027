# 蓝桥杯 2027 · 27蓝桥

> 2026-12-18 重装系统后已恢复：旧文件与 Git 历史都在，环境已重新接好。
> 先读 [重启说明](重启说明.md)，今天的任务在 [W02 第一周题单](w02_algorithm/W02_题单.md)。

## 一道题的标准流程

1. 用 VS Code 打开 `27蓝桥` 文件夹（如果它之前开着，关掉重开一次）。
2. 在对应周目录里，用洛谷题号新建 `.cpp`，开头从根目录 `template.cpp` 复制。
3. 在 VS Code 里按 **F5** 编译并运行；或者把 `.cpp` 拖到根目录 `run.bat` 上；也可以在终端运行 `run.bat w02_algorithm\P1003.cpp`。先自测样例和边界，再在洛谷提交。
4. AC 后在本周题单打勾；WA/RE/TLE/看题解才会的题，写进 `错题本.md`。
5. 保存后双击 `push.bat`，输入清楚的提交信息（如 `完成 P1003 铺地毯`），看到 `Done. Your work is on GitHub.` 才关窗口。

## 三条路线

### 路线 A：VS Code F5（推荐）

用 VS Code 打开 `27蓝桥` 文件夹，打开要做的 `.cpp`，按：

- **F5** —— 编译 + 启动调试/运行，程序在下方终端等待输入。
- **Ctrl+Shift+B** —— 只编译，检查语法和警告。

C/C++ 扩展在重装后已补装，调试器路径已指向 `E:\Users\Desktop\Dev-Cpp\TDM-GCC-64\bin\gdb.exe`。随编译器安装的旧版 GDB 8.3.1 不能识别中文路径，所以配置改走纯英文目录联接 `E:\lanqiao2027-link`；它指向 `27蓝桥`，是同一个目录，不是副本，**不要删除**。2026-12-18 已在 `hello.cpp` 实测：按 F5，在下方终端输入：

```
输入：3 5
输出：ok 8
```

如果 F5 弹窗或启动失败，把原始报错告诉我；当天先用下面的 `run.bat`，不要因为工具问题停住刷题。

如果以后 `E:\lanqiao2027-link` 丢了，在命令提示符执行一次（已存在时不要重复运行）：

```bat
mklink /J "E:\lanqiao2027-link" "E:\Users\Documents\deepseek-harness\default-workspace\27蓝桥"
```

然后重新打开 VS Code 的 `27蓝桥` 文件夹，再按 F5。

### 路线 B：`run.bat`（最稳，不依赖扩展）

- 把要运行的 `.cpp` 文件拖到本目录的 `run.bat` 图标上，松手；
- 或在终端运行：`run.bat w02_algorithm\P1003.cpp`。

脚本会自动用 g++ 编译，然后运行生成的 exe。第二参数加 `nopause` 可跳过结尾的“按任意键继续”。

### 路线 C：命令行（用于熟悉编译）

编译器目录已经加入用户 PATH，**重开**一个终端后可用：

```
g++ -std=c++17 -O2 -Wall -g hello.cpp -o hello.exe
hello.exe
```

Git 也已重新安装并加入用户 PATH（如果当前终端还找不到 `git`，重新打开终端或直接用 `push.bat`）。

## 自检

| 检查 | 正确结果 |
|---|---|
| `run.bat w01_syntax\hello.cpp`，输入 `3 5` | 输出 `ok 8` |
| VS Code 打开 `hello.cpp` 按 F5，输入 `3 5` | 输出 `ok 8` |
| 双击 `push.bat`（没有新改动也可以） | 显示 `Pushing to GitHub...`，最后 `Done. Your work is on GitHub.` |
| 洛谷提交 | 以洛谷返回的 AC/WA 为准，本地通过不等于评测通过 |

## 目录约定

| 目录 | 放什么 |
|---|---|
| `w01_syntax` | 语法与入门练习（实际训练 12/09 — 12/16） |
| `w02_algorithm` | 基础算法：枚举与模拟 → 排序与二分 → 前缀和与差分 → 递归/DFS/BFS → 贪心（12/18 起） |
| `w03_dp_graph` | 提高：DP、并查集、最短路、数论（暂按 3 月） |
| `w04_past` | 历年省赛真题，按年份建子文件夹，套卷限时做 |
| `错题本.md` | 每题只写三行：题目 / 我错在哪 / 正确做法 |

一道题一个 `.cpp`，文件名用洛谷题号（如 `w02_algorithm/P1003.cpp`）；历年真题用 `w04_past/2019B_T1.cpp` 这种命名。周目录和源码文件名保持英文，避免路径引号与评测/脚本之间的麻烦。

## 环境信息（2026-12-18 实测）

| 项 | 值 |
|---|---|
| 工作区 | `E:\Users\Documents\deepseek-harness\default-workspace\27蓝桥` |
| 编译器 | `E:\Users\Desktop\Dev-Cpp\TDM-GCC-64\bin\g++.exe`（TDM-GCC 9.2.0） |
| 调试器 | 同目录 `gdb.exe`（GNU gdb 8.3.1） |
| 标准与参数 | C++17，`-O2 -Wall -g` |
| Git | 2.54.0（`C:\Users\Lenovo\AppData\Local\Programs\Git\cmd\git.exe`） |
| VS Code 扩展 | `ms-vscode.cpptools 1.35.6`、中文语言包 |
| GitHub 远端 | `https://github.com/qinji-dev/lanqiao-2027`（分支 `main`） |

- `template.cpp` 是每道题的开头模板。
- `.vscode/` 里的编译器、调试器、终端 PATH 已全部从旧 D 盘地址改到新地址；编译和 F5 使用纯英文目录联接 `E:\lanqiao2027-link`（指向本工作区），以兼容旧版 GDB。`run.bat` 与 `push.bat` 都写了明确的工具路径，不依赖窗口是否刚重启。
- 旧的 `_ghproxy.py` 是重装前的备用网络转发脚本，现已不用（新系统没有安装 Python）；`push.bat` 直接调用 Git，当前网络已实测推送成功。

> 两条注意：
> 1. 工作区根目录叫 `27蓝桥`，但下面的周目录和题目文件名请保持英文（尤其是不要给 `.cpp` 改名成中文）；这样编译器、Git 和洛谷题号能一一对应。
> 2. 编译器请只用上面这一套。Dev-C++ 的图形界面只是编辑器，真正编译时仍以 `run.bat`/F5 的报错为准。
