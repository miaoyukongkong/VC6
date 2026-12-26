# 编程练习代码

C++（VC6）· 数据结构与算法 · Java 程序设计 —— 逐章练习的代码仓库。每门课一个顶层目录，每章一个独立工程（当前在做的题放工程根 `main.cpp`，做完的题归档到 `done/`）。

---

## 科目总览

| 科目 | 目录 | 进度 | 归档程序 | 状态 |
|:--|:--|:--|--:|:--|
| **C++**（VC6 教材） | `cpp/` | 第 1~9 章全部 | **221** | ✅ 理论课结束 |
| **数据结构与算法** | `dsa/` | 第 2 章 2.1~2.4 完成（2.5、习题2 待做） | **11** | 🚧 进行中 |
| **Java 程序设计** | `java/` | — | — | ⏳ 计划中 |

> 详细进度：C++ → [`docs/cpp.md`](docs/cpp.md) ｜ 数据结构与算法 → [`docs/dsa.md`](docs/dsa.md)

---

## 目录结构

```
VC6/
├── README.md            本文件
├── docs/
│   ├── cpp.md           C++ 详细进度（进度表 / 批次表 / 习题清单）
│   └── dsa.md           数据结构与算法 进度明细
├── cpp/                 C++（VC6）第 1~9 章
│   ├── hello_VC6/       第一个示例工程
│   ├── ch01/            第 1 章
│   │   ├── ch01.dsw
│   │   ├── ch01.dsp
│   │   ├── main.cpp     当前在做的题（唯一包含 main）
│   │   └── done/        已归档的题
│   ├── ch02/ … ch09/    第 2~9 章
├── dsa/                 数据结构与算法（ch01 起）
└── java/                Java 程序设计（待建）
```

> 每章一个独立工程、独立目录，避免多个工程互相干扰。

---

## 如何编译运行（VC6 / C++）

1. 双击对应章的 `.dsw` 用 VC6 打开工程；
2. `F7` 编译并链接；
3. `Ctrl+F5` 运行（窗口会停留，便于看输出）。

| 操作 | 快捷键 |
|:--|:--:|
| 只编译当前文件 | `Ctrl+F7` |
| **Build（编译 + 链接整个工程）** | **`F7`** |
| **运行** | **`Ctrl+F5`** |
| 单步调试 | `F10` / `F11` |

> 单独一个 `.cpp` 不能直接运行：`Ctrl+F7` 只生成 `.obj`，`F7` 需要工程（`.dsp`）上下文。

---

## 一个工程里写多道题

若一个工程里有多个 `.cpp` 且都带 `main()`，链接会报：

```
LINK : fatal error LNK2005: _main already defined
```

本仓库采用「做完的题移出工程」的约定：

```
chNN/
├── chNN.dsw / chNN.dsp
├── main.cpp      ← 当前在做的题（唯一有 main）
└── done/         ← 已完成的题（不加入工程）
```

另外两种处理方式（按需选用）：

- 用 `#if 0 ... #endif` 包住暂时不参与编译的题；
- 在 VC6 的 FileView 中右键文件 → Settings → 勾选 *Exclude file from build*。

---

## 文件命名规范

文件名一律使用**英文**（VC6 对中文文件名支持很差）。

| 前缀 | 含义 | 示例 |
|:--:|:--|:--|
| `pN-M` | 教材**例题**（第 N 章第 M 个） | `p5-19-multiple-inheritance.cpp` |
| `cN-M.K` | 课后**习题**（第 N 章第 M 题第 K 小问） | `c5-4.3-type-casting.cpp` |

> - 归档文件统一放在各章 `done/` 目录下，命名带上小节号或题号，便于回查。
> - 第 1~4 章的习题文件用的是 `cN-X.Y` 另一种写法（如 `c4-3.1-...`），第 5 章起统一为 `c5-X.Y`。
> - 例题与习题分开前缀，回查时能一眼区分「书上示例」和「自己做的题」。

---

## 仓库约定（`.gitignore`）

| 文件 | 入库 | 说明 |
|:--|:--:|:--|
| `.cpp` / `.h` | ✅ | 源代码 |
| `.dsp` / `.dsw` | ✅ | 工程文件（VC6 可直接打开） |
| `.ncb` / `.opt` / `.plg` 等 | ❌ | IDE 用户设置与缓存 |
| `.obj` / `.exe` / `.pdb` / `.ilk` 等 | ❌ | 编译产物 |
| `Debug/` / `Release/` | ❌ | 输出目录 |

---

## 常见问题

| 现象 | 处理 |
|:--|:--|
| 中文文件名编译失败 | 文件名改英文 |
| `F5` 运行窗口一闪而过 | 改用 `Ctrl+F5` |
| 工程路径含空格导致报错 | 放在无空格路径下 |
| 移动目录后 `.dsw` 打不开 | 记事本打开 `.dsp`，把绝对路径改为相对路径 |
| `Add Files to Project...` 导致 VC6 闪退 | 用 `File → New → Files → C++ Source File` 新建，勾选 *Add to project*；已有文件可直接手改 `.dsp` |
| 多个 `main()` 链接冲突 | 见「一个工程里写多道题」 |
| `C2871: 'std' : does not exist or is not a namespace` | 头文件里不要写 `using namespace std;` |
| `string::size()` / `substr` 切中文乱码 | VC6 的 `string` 是字节串，一个汉字 = 2 字节，按字节操作要自己步进 |
| `warning C4508: function should return a value` | `main` 末尾补 `return 0;` |

---

## 代码时代差异（VC6 vs 现代 C++）

| 项 | VC6 / 老教材 | 现代标准 |
|:--|:--|:--|
| 头文件 | `#include <iostream.h>` | `#include <iostream>` + `using namespace std;` |
| `main` | 教材常写 `void main()` | `int main() { ... return 0; }` |
| 预编译头 | 选 "simple application" 会带 `stdafx` | 建 "empty project" 避免 |
| 字符编码 | GBK（中文 2 字节） | UTF-8 / Unicode |

> 代码按教材风格书写，以便与 VC6 环境一致；现代写法另作对照。
