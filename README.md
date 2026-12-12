<div align="center">

# 🎓 班级同学信息管理系统 / Classmate Information Management System

**中文 · English**

> 一款基于 C 语言实现的轻量级班级成绩与信息管理工具
> A lightweight class grade and information management tool built in C

!<Language>
!<Platform>
!<Compiler>
!<Lines>
!<License>

**郝晨元（Chenyuan Hao） · 复旦大学 / Fudan University**

</div>

---

## 📖 目录 / Table of Contents

| 中文 | English |
|------|---------|
| [项目简介](#-项目简介--overview) | [Overview](#-项目简介--overview) |
| [功能特性](#-功能特性--features) | [Features](#-功能特性--features) |
| [系统架构](#-系统架构--architecture) | [Architecture](#-系统架构--architecture) |
| [数据结构设计](#-数据结构设计--data-structure) | [Data Structure](#-数据结构设计--data-structure) |
| [快速开始](#-快速开始--quick-start) | [Quick Start](#-快速开始--quick-start) |
| [使用说明](#-使用说明--usage-guide) | [Usage Guide](#-使用说明--usage-guide) |
| [核心算法解析](#-核心算法解析--core-algorithms) | [Core Algorithms](#-核心算法解析--core-algorithms) |
| [模块详解](#-模块详解--module-reference) | [Module Reference](#-模块详解--module-reference) |
| [示例演示](#-示例演示--example-session) | [Example Session](#-示例演示--example-session) |
| [开发环境](#-开发环境--development-environment) | [Development Environment](#-开发环境--development-environment) |
| [项目结构](#-项目结构--project-structure) | [Project Structure](#-项目结构--project-structure) |
| [已知问题与改进方向](#️-已知问题与改进方向--known-issues--roadmap) | [Known Issues & Roadmap](#️-已知问题与改进方向--known-issues--roadmap) |
| [技术要点](#-技术要点--key-techniques) | [Key Techniques](#-技术要点--key-techniques) |
| [贡献指南](#-贡献指南--contributing) | [Contributing](#-贡献指南--contributing) |
| [许可证](#-许可证--license) | [License](#-许可证--license) |
| [致谢](#-致谢--acknowledgements) | [Acknowledgements](#-致谢--acknowledgements) |

---

## 📖 项目简介 / Overview

**班级同学信息管理系统** 是一个使用标准 C 语言编写的控制台应用程序，用于管理班级学生的基本信息与多门课程成绩，并提供查询、统计、排序等常用功能。

项目采用 **结构体 + 指针数组** 的经典设计思路：数据本体存储在连续的学生数组中，排序操作仅交换指针而不搬运结构体，从而在保证代码简洁的同时获得良好的空间与时间效率。

整个系统以模块化函数组织，`main()` 仅负责流程调度，具体业务逻辑分散在 7 个独立函数中，符合"高内聚、低耦合"的设计原则，便于后续扩展与维护。

---

The **Classmate Information Management System** is a console application written in standard C that manages student profiles and multi-course grades for a class, offering query, statistics, and ranking capabilities.

The project follows the classic **struct + pointer-array** design: the data itself lives in a contiguous array of student records, while sorting operations swap only pointers instead of moving whole structs. This keeps the code simple while delivering good space and time efficiency.

The system is organized into modular functions. `main()` only handles flow control, while the actual logic is spread across 7 independent functions, following the "high cohesion, low coupling" principle for easy extension and maintenance.

### ✨ 设计亮点 / Design Highlights

| 特性 | 说明 | Feature | Description |
|------|------|---------|-------------|
| 🧩 **模块化设计** | 每个功能独立成函数，职责单一，易于测试与复用 | **Modular design** | Each capability is a standalone, single-responsibility function, easy to test and reuse |
| 🔗 **指针排序** | 排序时只交换指针，避免大量结构体数据拷贝 | **Pointer-based sorting** | Swaps only pointers, avoiding costly struct copies |
| 📐 **宏定义配置** | 通过 `MAX_STU` / `MAX_COURSE` 集中管理容量上限 | **Macro-based config** | Capacity limits centralized via `MAX_STU` / `MAX_COURSE` |
| 🔄 **循环交互** | 主循环支持连续操作，输入 `q` 优雅退出 | **Looping interaction** | The main loop supports repeated operations; type `q` to exit gracefully |
| 🛡️ **越界防护** | 课程查询、学号查找均带存在性校验 | **Bounds checking** | Course lookups and ID searches include existence validation |
| 🎯 **零依赖** | 仅使用 C 标准库，无需任何第三方库 | **Zero dependencies** | Uses only the C standard library, no third-party libraries |

---

## 🚀 功能特性 / Features

系统共提供 **6 大核心功能**，覆盖学生信息管理的常见场景。
The system provides **6 core capabilities** covering common class-management scenarios.

### 1️⃣ 求某一课程的总分、平均分 / Sum and Average of a Single Course
输入课程序号，系统遍历所有学生该课程成绩，输出**总分**与**平均分**，并对不存在的课程给出提示。
Enter a course index; the system aggregates that course's grades across all students and reports the **total** and **average**, with a prompt when the course does not exist.

### 2️⃣ 按姓名查找学生信息并显示 / Look Up a Student by Name
输入学生姓名，系统匹配后输出该生的**学号**、**各科成绩**及**总成绩**。
Enter a student's name; the system matches the record and prints the **ID**, **all course grades**, and **total score**.

### 3️⃣ 按学号查找学生信息并显示 / Look Up a Student by ID
输入学号，系统匹配后输出该生的**姓名**、**各科成绩**及**总成绩**。
Enter a student ID; the system matches the record and prints the **name**, **all course grades**, and **total score**.

### 4️⃣ 输出全部学生信息 / Output All Students
按录入顺序打印全班所有学生的学号、姓名、各科成绩与总成绩，形成完整的成绩单视图。
Prints every student's ID, name, per-course grades, and total score in entry order, producing a complete transcript view.

### 5️⃣ 按指定科目成绩排名 / Rank by Selected Courses
支持**多科目累加排序**：依次输入若干课程序号，系统累加这些课程的成绩后生成降序排行榜。
Supports **multi-course cumulative ranking**: enter several course indices one after another; the system sums those grades and produces a descending leaderboard.

### 6️⃣ 总成绩排名 / Overall Total Score Ranking
自动计算每位学生的所有课程总分，输出全班**总成绩降序排名表**，包含名次、学号、姓名与总分。
Automatically computes each student's total across all courses and outputs a class-wide **descending total-score ranking** with rank, ID, name, and total.

### 🔧 辅助特性 / Supporting Features

- ✅ 学生人数与考试科目数由用户运行时动态指定 / Student and course counts are specified dynamically at runtime
- ✅ 录入阶段逐人逐科提示，交互友好 / Entry prompts guide input student-by-student and course-by-course
- ✅ 菜单循环，一次运行可执行任意多次查询 / Menu loop allows unlimited queries in a single run
- ✅ 退出前 `system("pause")` 防止控制台闪退（Windows）/ `system("pause")` before exit prevents the console from closing instantly (Windows)

---

## 🏗️ 系统架构 / Architecture

```
┌─────────────────────────────────────────────────┐
│                   main()                        │
│  ┌───────────────────────────────────────────┐  │
│  │  1. 输入 numStu / numCourse               │  │
│  │  2. informationStu()   ← 录入姓名学号     │  │
│  │  3. inputAllScores()   ← 录入各科成绩     │  │
│  │  4. 打印功能菜单                          │  │
│  │  5. while(scanf) 循环调度                 │  │
│  └───────────────────────────────────────────┘  │
└────────────────────┬────────────────────────────┘
                     │
     ┌───────────────┼───────────────┬──────────────┐
     │               │               │              │
     ▼               ▼               ▼              ▼
┌─────────┐   ┌──────────┐   ┌───────────┐  ┌──────────┐
│ 查询类  │   │  输出类  │   │  排序类   │  │  录入类  │
│  Query  │   │  Output  │   │  Ranking  │  │  Input   │
├─────────┤   ├──────────┤   ├───────────┤  ├──────────┤
│sum_aver │   │outputStu │   │printCourse│  │informa-  │
│ Score   │   │          │   │ Ranking   │  │ tionStu  │
│getbyid  │   │          │   │printFinal │  │inputAll  │
│getbyName│   │          │   │ Ranking   │  │ Scores   │
└─────────┘   └──────────┘   └───────────┘  └──────────┘
```

### 函数调用关系 / Function Call Relationships

```
main
 ├── informationStu(class, numStu)
 ├── inputAllScores(class, numStu, numCourse)
 │     └── inputSingleScore(&stu, j)
 └── while 循环 / loop
       ├── option == 1 → sum_averScore()
       ├── option == 2 → getbyName()
       ├── option == 3 → getbyid()
       ├── option == 4 → outputStu()
       ├── option == 5 → printCourseRanking()
       └── option == 6 → printFinalRanking()
```

---

## 📐 数据结构设计 / Data Structure

### 核心结构体 / Core Struct

```c
#define MAX_STU 100      // 最大学生数 / maximum number of students
#define MAX_COURSE 5     // 最大课程数 / maximum number of courses

typedef struct {
    char id[20];              // 学号 / student ID
    char name[20];            // 姓名 / name
    float scores[MAX_COURSE]; // 各科成绩 / per-course grades
    float someScores;         // 指定科目累积分（功能5）/ cumulative score over selected courses (feature 5)
    float allScores;          // 总成绩（功能6）/ total score (feature 6)
} Student;
```

### 字段说明 / Field Reference

| 字段 Field | 类型 Type | 用途 Purpose |
|------|------|------|
| `id` | `char[20]` | 学生唯一标识，用于按学号查找 / Unique student identifier, used for ID lookup |
| `name` | `char[20]` | 学生姓名，用于按姓名查找 / Student name, used for name lookup |
| `scores[]` | `float[5]` | 各门课程成绩，支持小数 / Per-course grades, supports decimals |
| `someScores` | `float` | 临时累加字段，服务多科目排名 / Temporary accumulator for multi-course ranking |
| `allScores` | `float` | 总成绩缓存，避免重复计算 / Cached total score, avoids recomputation |

### 设计考量 / Design Rationale

- **为什么用 `float` 而非 `int`？** 成绩可能存在小数（如 88.5），使用浮点型可精确表示，输出时统一用 `%.2f` 格式化。
- **Why `float` instead of `int`?** Grades may include decimals (e.g. 88.5); the floating-point type represents them precisely, and output is uniformly formatted with `%.2f`.

- **为什么把 `someScores` / `allScores` 放进结构体？** 作为排序键值缓存，避免在冒泡排序的比较过程中反复计算总分，将每次比较的复杂度从 O(课程数) 降到 O(1)。
- **Why store `someScores` / `allScores` in the struct?** They serve as precomputed sort keys, so the comparison step during bubble sort doesn't recompute totals repeatedly, reducing each comparison from O(courses) to O(1).

- **为什么用指针数组排序？** `Student` 结构体大小约 64 字节，若直接交换结构体需大量内存拷贝；交换指针仅需 8 字节，效率显著提升。
- **Why sort with a pointer array?** A `Student` struct is roughly 64 bytes; swapping whole structs copies a lot of memory. Swapping pointers moves only 8 bytes each, which is far more efficient.

---

## 💻 快速开始 / Quick Start

### 环境要求 / Requirements

- **编译器 / Compiler**：GCC / Clang / MSVC（支持 C99 及以上 / C99 or later）
- **操作系统 / OS**：Windows / Linux / macOS
- **依赖库 / Dependencies**：无（仅 C 标准库 `stdio.h`、`string.h`）/ none (C standard library only)

### 编译运行 / Build and Run

#### Windows (GCC / MinGW)

```bash
gcc main.c -o class_system.exe
class_system.exe
```

#### Linux / macOS

```bash
gcc main.c -o class_system
./class_system
```

#### 带优化与警告 / With Optimization and Warnings

```bash
gcc -O2 -Wall -Wextra main.c -o class_system
```

#### MSVC (Visual Studio)

```bash
cl main.c
main.exe
```

### 使用 IDE / Using an IDE

若使用 Visual Studio，注意在源文件首行保留以下内容，以禁用 `scanf` / `strcpy` 等函数的安全警告：
If you use Visual Studio, keep this at the top of the source file to silence the security warnings for `scanf` / `strcpy` and similar functions:

```c
#define _CRT_SECURE_NO_WARNINGS
```

---

## 📋 使用说明 / Usage Guide

### 启动流程 / Startup Flow

程序启动后依次提示输入。 / After launch, the program prompts for input in order.

```
#####这是由郝晨元开发的一款小型班级同学信息管理系统#####

请输入学生人数:
3
请输入考试科目数:
3
请输入学生姓名和学号
```

### 录入阶段 / Data Entry Phase

系统逐人提示录入姓名与学号，随后逐人逐科录入成绩。
The system prompts for each name and ID in turn, then enters grades student-by-student and course-by-course.

```
请录入第1个学生的姓名:张三
请录入第1个学生的学号:2026001
请录入第2个学生的姓名:李四
请录入第2个学生的学号:2026002
...

---录入第1个学生的信息---
请输入学生[张三]的第1门成绩:90
请输入学生[张三]的第2门成绩:85.5
请输入学生[张三]的第3门成绩:78
```

### 主菜单 / Main Menu

```
本系统有以下功能:
1.求某一课程的总分、平均分
2.按姓名查找学生的信息并显示
3.按学号查找学生的信息并显示
4.输出全部学生信息
5.按科目成绩排名
6.总成绩排名

请选择功能(q to quit):
```

输入数字执行对应功能，执行完毕后自动返回菜单；输入 `q` 或任意非数字字符退出程序。
Type a number to run the corresponding feature; after it finishes, the menu returns automatically. Type `q` or any non-numeric character to exit.

---

## 🧠 核心算法解析 / Core Algorithms

### 算法一：指针数组排序 / Algorithm 1: Pointer-Array Sorting

排序是本项目的核心，采用 **指针间接排序** 策略。
Sorting is the heart of the project and uses an **indirect, pointer-based** strategy.

```c
Student* ptrs[MAX_STU];

// 第一步：建立指针索引 / Step 1: build a pointer index
for (int i = 0; i < numStu; i++) {
    ptrs[i] = &students[i];
}

// 第二步：只交换指针，不移动数据 / Step 2: swap only pointers, never move the data
for (int i = 0; i < numStu - 1; i++) {
    for (int j = 0; j < numStu - 1 - i; j++) {
        if (ptrs[j]->allScores < ptrs[j + 1]->allScores) {
            Student* temp = ptrs[j];
            ptrs[j] = ptrs[j + 1];
            ptrs[j + 1] = temp;
        }
    }
}
```

**优势分析 / Comparison:**

| 对比项 Aspect | 直接交换结构体 Swap structs | 交换指针 Swap pointers |
|--------|---------------|----------|
| 单次交换开销 Cost per swap | ~64 字节拷贝 × 3 / ~64-byte copies × 3 | 8 字节拷贝 × 3 / 8-byte copies × 3 |
| 原数据顺序 Original order | 被破坏 / Destroyed | 完整保留 / Fully preserved |
| 内存占用 Extra memory | 无额外开销 / None | 额外 numStu 个指针 / numStu pointers |
| 适用场景 Best for | 小结构体 / Small structs | 大结构体 / Large structs ✅ |

### 算法二：冒泡排序 / Algorithm 2: Bubble Sort

采用标准冒泡排序，时间复杂度 **O(n²)**，空间复杂度 **O(1)**（原地排序）。
Standard bubble sort with **O(n²)** time and **O(1)** space (in-place).

- **最好情况 / Best case**：数据已有序，仍需 O(n²) 次比较（未加提前退出优化）/ already sorted, still O(n²) comparisons (no early-exit optimization)
- **最坏情况 / Worst case**：逆序，O(n²) 次交换 / reverse order, O(n²) swaps
- **稳定性 / Stability**：稳定排序，成绩相同时保持原录入顺序 / stable — equal scores keep their original entry order

> 💡 **优化建议 / Optimization tip**：可加入 `swapped` 标志位，若某轮无交换则提前终止，最好情况可降至 O(n)。
> Add a `swapped` flag to break early when a pass makes no swaps, bringing the best case down to O(n).

### 算法三：多科目累加排名 / Algorithm 3: Multi-Course Cumulative Ranking

功能 5 支持用户依次输入多个课程序号，系统累加后排序。
Feature 5 lets the user enter several course indices in sequence, which the system sums before sorting.

```c
for (int i = 0; i < numCourse; i++) {
    printf("请第%d次输入: \n", i + 1);
    int a;
    if (scanf("%d", &a) != 0) {
        for (int j = 0; j < numStu; j++) {
            students[j].someScores += students[j].scores[a];
        }
    } else {
        break;
    }
}
```

这使得用户可以灵活查询"语数外三科总分排名"或"专业课排名"等组合场景。
This lets users flexibly query scenarios such as "ranking by the sum of three subjects" or "ranking by major courses."

---

## 🔍 模块详解 / Module Reference

### `inputSingleScore()` — 单科成绩录入 / Single-Grade Entry

```c
void inputSingleScore(Student* stu, int courseIndex) {
    printf("请输入学生[%s]的第%d门成绩:", stu->name, courseIndex + 1);
    scanf("%f", &(stu->scores[courseIndex]));
}
```

**设计要点**：接收 `Student*` 而非值传递，避免结构体拷贝；`courseIndex + 1` 实现从 0 基索引到 1 基显示的用户友好转换。
**Design notes**: it takes a `Student*` rather than passing by value, avoiding a struct copy; `courseIndex + 1` converts the 0-based index to a user-friendly 1-based display.

---

### `inputAllScores()` — 批量成绩录入 / Bulk Grade Entry

双层循环嵌套调用 `inputSingleScore()`，外层遍历学生，内层遍历课程，形成"逐人逐科"的录入节奏。
A nested pair of loops calling `inputSingleScore()`: the outer loop iterates over students, the inner over courses, producing a student-by-student, course-by-course input rhythm.

---

### `informationStu()` — 基本信息录入 / Basic Info Entry

```c
void informationStu(Student students[], int numStu) {
    for (int i = 0; i < numStu; i++) {
        printf("请录入第%d个学生的姓名:", i + 1);
        scanf("%s", students[i].name);
        printf("\n请录入第%d个学生的学号:", i + 1);
        scanf("%s", students[i].id);
    }
}
```

数组名退化为指针，函数内直接通过下标访问，无需额外传递数组大小以外的信息。
The array name decays to a pointer, so the function accesses records directly by index without needing anything beyond the array size.

---

### `sum_averScore()` — 课程统计 / Course Statistics

```c
void sum_averScore(Student students[], int numStu, int numCourse) {
    // 输入课程号 → 校验存在性 → 累加 → 求平均 → 输出
    // read course index -> validate existence -> accumulate -> average -> output
}
```

使用标志变量 `a` 记录是否命中目标课程，若循环结束后 `a == 0` 则输出"不存在该门课程"。
A flag variable `a` records whether the target course was matched; if `a == 0` after the loop, it prints "course does not exist."

---

### `getbyid()` / `getbyName()` — 条件查找 / Conditional Lookup

两者结构对称，分别以学号和姓名为查询键，使用 `strcmp() == 0` 判定字符串相等。
Both are structurally symmetric, keyed on ID and name respectively, using `strcmp() == 0` for exact string matching.

```c
if (strcmp(targetId, students[i].id) == 0) {
    // 命中：输出姓名、各科成绩、总成绩
    // match: print name, per-course grades, total score
    a = 1;
}
```

---

### `outputStu()` — 全表输出 / Full-Table Output

按录入顺序打印完整成绩单，每行包含学号、姓名、各科成绩与总成绩，使用 `\t` 制表符对齐。
Prints the complete transcript in entry order; each row includes ID, name, per-course grades, and total, aligned with `\t`.

---

### `printCourseRanking()` — 科目排名 / Per-Course Ranking

先建立指针索引，再清零 `someScores`，然后接收用户输入的课程序号并累加，最后冒泡排序输出排行榜。
Builds a pointer index, resets `someScores`, reads the user's course indices and accumulates them, then bubble-sorts and prints the leaderboard.

---

### `printFinalRanking()` — 总排名 / Overall Ranking

自动遍历所有课程计算 `allScores`，排序后输出带表头的总成绩排名表。
Iterates over all courses to compute `allScores`, then sorts and prints a headed total-score table.

```
===总成绩排名===
排名    学号    姓名    成绩
1       2026003 王五    275.50
2       2026001 张三    253.50
3       2026002 李四    240.00
```

---

## 🎬 示例演示 / Example Session

### 完整交互示例 / Complete Walkthrough

```
#####这是由郝晨元开发的一款小型班级同学信息管理系统#####

请输入学生人数:
3
请输入考试科目数:
3
请输入学生姓名和学号
请录入第1个学生的姓名:张三
请录入第1个学生的学号:2026001
请录入第2个学生的姓名:李四
请录入第2个学生的学号:2026002
请录入第3个学生的姓名:王五
请录入第3个学生的学号:2026003
请输入学生各科成绩

---录入第1个学生的信息---
请输入学生[张三]的第1门成绩:90
请输入学生[张三]的第2门成绩:85.5
请输入学生[张三]的第3门成绩:78
...

本系统有以下功能:
1.求某一课程的总分、平均分
2.按姓名查找学生的信息并显示
3.按学号查找学生的信息并显示
4.输出全部学生信息
5.按科目成绩排名
6.总成绩排名
请选择功能(q to quit):
1
请输入要查询的课程:
2
第2门课程的总成绩为245.50,平均成绩为81.83

请选择功能(q to quit):
6

===总成绩排名===
排名    学号    姓名    成绩
1       2026003 王五    275.50
2       2026001 张三    253.50
3       2026002 李四    240.00

请选择功能(q to quit):
q
谢谢使用，再见
```

---

## 🛠️ 开发环境 / Development Environment

| 项目 Item | 配置 Value |
|------|------|
| **开发语言 / Language** | C99 |
| **开发工具 / IDE** | Visual Studio 2022 |
| **编译器 / Compiler** | MSVC / GCC |
| **操作系统 / OS** | Windows 11 |
| **代码行数 / Lines of code** | 约 237 行 / ~237 |
| **源文件 / Source** | 单文件 `main.c` / Single file `main.c` |

### 编译选项建议 / Recommended Build Flags

```bash
# 开发调试 / development & debugging
gcc -g -Wall -Wextra -fsanitize=address main.c -o debug

# 发布版本 / release
gcc -O2 -DNDEBUG main.c -o release
```

---

## 📁 项目结构 / Project Structure

```
Class-Information-System/
├── main.c              # 主程序源文件（全部代码）/ main source file (all code)
├── README.md           # 项目说明文档 / project documentation
├── LICENSE             # 许可证文件 / license file
└── .gitignore          # Git 忽略配置 / git ignore config
```

### 代码组织 / Code Layout (main.c)

| 行号 Lines | 内容 Contents |
|----------|------|
| 1–5 | 作者信息注释块 / Author info comment block |
| 7–12 | 预处理指令与宏定义 / Preprocessor directives and macro definitions |
| 14–20 | `Student` 结构体定义 / `Student` struct definition |
| 22–25 | `inputSingleScore()` |
| 27–34 | `inputAllScores()` |
| 36–71 | `printCourseRanking()` |
| 73–95 | `sum_averScore()` |
| 97–104 | `informationStu()` |
| 106–131 | `printFinalRanking()` |
| 133–152 | `getbyid()` |
| 155–175 | `getbyName()` |
| 177–187 | `outputStu()` |
| 189–236 | `main()` |

---

## ⚠️ 已知问题与改进方向 / Known Issues & Roadmap

### 当前限制 / Current Limitations

- [ ] **容量固定 / Fixed capacity**：`MAX_STU` 与 `MAX_COURSE` 为编译期常量，无法动态扩容 / compile-time constants with no dynamic resizing
- [ ] **无输入校验 / No input validation**：成绩未限制在 0–100 区间，姓名/学号超长会导致缓冲区溢出 / grades not constrained to 0–100; overlong names/IDs can cause buffer overflows
- [ ] **无持久化 / No persistence**：数据仅存于内存，程序退出即丢失 / data lives only in memory and is lost on exit
- [ ] **排序效率 / Sort efficiency**：冒泡排序 O(n²)，大规模数据下性能不佳 / bubble sort is O(n²), degrading on large datasets
- [ ] **课程越界风险 / Course-index bounds risk**：功能 5 中输入的课程序号 `a` 未校验是否 `< numCourse` / the entered index `a` is not checked against `< numCourse`
- [ ] **平台依赖 / Platform dependency**：`system("pause")` 仅适用于 Windows / only works on Windows

### 改进路线图 / Improvement Roadmap

#### 🔹 短期优化 / Short Term

- [ ] 使用 `scanf("%19s", ...)` 限制读取长度，防止缓冲区溢出 / Use `scanf("%19s", ...)` to cap read length and prevent buffer overflows
- [ ] 增加成绩范围校验（0–100），非法输入重新提示 / Add grade-range validation (0–100), re-prompting on illegal input
- [ ] 校验课程序号合法性，避免数组越界 / Validate course indices to prevent out-of-bounds access
- [ ] 冒泡排序加入 `swapped` 提前退出优化 / Add a `swapped` early-exit optimization to bubble sort
- [ ] 跨平台暂停方案替代 `system("pause")` / Replace `system("pause")` with a cross-platform pause

#### 🔹 中期增强 / Medium Term

- [ ] 使用 `malloc` / `realloc` 实现动态数组，突破容量限制 / Use `malloc` / `realloc` for dynamic arrays to remove the capacity cap
- [ ] 支持学生信息的增、删、改操作 / Support adding, deleting, and editing student records
- [ ] 引入文件 I/O，实现数据持久化（文本 / CSV / 二进制）/ Add file I/O for persistence (text / CSV / binary)
- [ ] 替换冒泡排序为快速排序或归并排序，降至 O(n log n) / Replace bubble sort with quicksort or mergesort to reach O(n log n)
- [ ] 支持并列名次显示（如两人同为第 1 名，下一名为第 3 名）/ Support tied ranks (e.g. two students share 1st, the next is 3rd)

#### 🔹 长期规划 / Long Term

- [ ] 拆分多文件工程（`student.h` / `student.c` / `main.c`）/ Split into a multi-file project
- [ ] 支持多班级管理与班级间数据切换 / Support multiple classes and switching between them
- [ ] 增加成绩分布统计（最高分、最低分、及格率、标准差）/ Add grade distribution stats (max, min, pass rate, std deviation)
- [ ] 支持按学号 / 姓名排序输出 / Support sorting output by ID / name
- [ ] 图形界面版本（Win32 / Qt / ncurses）/ Add a GUI version
- [ ] 数据库后端支持（SQLite）/ Add a database backend (SQLite)
- [ ] 编写单元测试（Check / CUnit）/ Write unit tests

---

## 🎯 技术要点 / Key Techniques

本项目虽规模不大，但涵盖了 C 语言程序设计的多项核心知识点。
Although small, the project covers many core C programming concepts.

### 1. 结构体 / Structs (`struct`)
使用 `typedef struct` 定义复合数据类型，将学号、姓名、成绩等关联数据组织为整体。
Uses `typedef struct` to define a composite type that groups ID, name, and grades into one whole.

### 2. 数组与多维数据 / Arrays and Multi-Dimensional Data
`float scores[MAX_COURSE]` 实现结构体内嵌数组，形成"学生—课程"二维数据模型。
`float scores[MAX_COURSE]` embeds an array inside the struct, forming a two-dimensional student-by-course data model.

### 3. 指针与指针数组 / Pointers and Pointer Arrays
`Student* ptrs[MAX_STU]` 是指针数组的经典应用，实现间接排序。
`Student* ptrs[MAX_STU]` is a classic use of a pointer array to implement indirect sorting.

### 4. 函数参数传递 / Function Argument Passing
- 数组传参（退化为指针）/ Array passed (decays to pointer)：`Student students[]`
- 结构体指针传参 / Struct pointer：`Student* stu`
- 值传递 / Pass by value：`int numStu`

### 5. 字符串处理 / String Handling
`strcmp()` 用于学号、姓名的精确匹配比较。
`strcmp()` performs exact-match comparison for IDs and names.

### 6. 格式化 I/O / Formatted I/O
`printf` 的 `%s`、`%d`、`%.2f`、`\t`、`\n` 组合使用，实现表格化输出。
Combining `printf`'s `%s`, `%d`, `%.2f`, `\t`, and `\n` produces table-style output.

### 7. 循环与流程控制 / Loops and Control Flow
多层 `for` 嵌套、`while` 主循环、`if-else if` 多分支调度、`break` 提前退出。
Multi-level `for` nesting, a `while` main loop, `if-else if` multi-branch dispatch, and `break` for early exit.

### 8. 宏定义 / Macro Definitions
`#define` 集中管理常量，提升代码可维护性。
`#define` centralizes constants, improving maintainability.

---

## 🤝 贡献指南 / Contributing

欢迎提交 Issue 和 Pull Request！ / Issues and Pull Requests are welcome!

### 贡献流程 / Contribution Workflow

1. Fork 本仓库 / Fork this repository
2. 创建特性分支 / Create a feature branch：`git checkout -b feature/AmazingFeature`
3. 提交更改 / Commit your changes：`git commit -m 'Add some AmazingFeature'`
4. 推送分支 / Push the branch：`git push origin feature/AmazingFeature`
5. 开启 Pull Request / Open a Pull Request

### 代码规范 / Coding Style

- 缩进使用 4 个空格 / Use 4-space indentation
- 变量命名采用小驼峰（`numStu`、`allScores`）/ Variable names in lowerCamelCase
- 函数命名采用小驼峰，动词开头（`inputAllScores`、`printFinalRanking`）/ Function names in lowerCamelCase, starting with a verb
- 宏定义全大写加下划线（`MAX_STU`）/ Macros in ALL_CAPS with underscores
- 关键逻辑添加注释说明 / Comment on key logic

---

## 📄 许可证 / License

本项目采用 **MIT License** 开源，详见 [LICENSE](LICENSE) 文件。
This project is released under the **MIT License**. See the [LICENSE](LICENSE) file for details.

---

## 🙏 致谢 / Acknowledgements

- 感谢复旦大学课程组提供的学习指导 / Thanks to the Fudan University course team for their guidance
- 感谢 C 语言标准库的完善支持 / Thanks to the well-supported C standard library
- 感谢所有提出建议与反馈的同学 / Thanks to every classmate who offered suggestions and feedback

---

<div align="center">

**如果这个项目对你有帮助，欢迎点一个 ⭐ Star！**
**If this project helped you, please give it a ⭐ Star!**

Made with ❤️ by **郝晨元 (Chenyuan Hao)** · 复旦大学 Fudan University · 2026

</div>