# c-student-management-system
C语言程序设计课程习题 - 班级学生信息管理系统。实现了基本的增、查、排序和统计功能。Course assignment for C Programming - Student Management System. Implements basic CRUD, search, and sorting features.
# 🎓 班级学生信息管理系统 (Class Student Management System)

这是一个基于 **C 语言** 编写的控制台班级学生信息管理系统。本项目为 C 语言课程上机实践训练（第5题）的作业代码。

系统使用结构体存储学生信息，并利用指针数组优化排序过程，实现了学生信息的录入、查询、统计及多维度排序功能。

## 👨‍💻 作者信息
*   **Author:** Chenyuan Hao
*   **University:** Fudan University
*   **Date:** 2026-12-12

## ✨ 功能特性 (Features)

- [x] **信息录入**：支持自定义输入班级人数、考试科目数，并录入学生的姓名、学号及各科成绩。
- [x] **成绩统计**：可根据输入的科目编号，自动计算该门课程的**总分**与**平均分**。
- [x] **精准查找**：
    - 支持按**姓名**查找学生，并显示其所有科目成绩及总分。
    - 支持按**学号**查找学生，并显示其所有科目成绩及总分。
- [x] **顺序浏览**：按录入顺序遍历并打印所有学生的详细信息及各科成绩。
- [x] **自定义排名**：支持选择若干门指定科目，计算其总成绩并由高到低进行排名输出。
- [x] **总分排名**：自动计算所有科目的总成绩，并按总分由高到低输出全班排名。

## 🛠️ 技术实现 (Technical Details)

*   **数据结构**：使用 `typedef struct` 定义了 `Student` 结构体，包含学号(`id`)、姓名(`name`)、各科成绩数组(`scores`)、指定科目总分(`someScores`)和全科总分(`allScores`)。
*   **排序算法**：使用**冒泡排序 (Bubble Sort)**。为了优化性能，排序时并未直接交换结构体，而是利用 `Student* ptrs[]` **指针数组** 交换内存地址，极大提升了大数据量下的排序效率。
*   **宏定义**：使用 `#define MAX_STU 100` 和 `#define MAX_COURSE 5` 提高了代码的可维护性和扩展性。

## 🚀 如何运行 (How to Run)

### 环境要求
*   Windows / macOS / Linux
*   支持 C 语言的编译器 (如 GCC, Clang, MSVC 等)
*   推荐 IDE：Visual Studio, Dev-C++, Code::Blocks 或 VS Code

### 编译与运行
1. 克隆本仓库到本地：
   ```bash
   git clone https://github.com/你的用户名/你的仓库名.git
