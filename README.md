# c-student-management-system
C语言程序设计课程习题 - 班级学生信息管理系统。实现了基本的增、查、排序和统计功能。Course assignment for C Programming - Student Management System. Implements basic CRUD, search, and sorting features.
# 🎓 班级学生信息管理系统 (Class Student Management System)

这是一个基于 C 语言编写的控制台班级学生信息管理系统。本项目为 C 语言课程上机实践训练代码。

系统使用结构体存储学生信息，并利用指针数组优化了排序过程，实现了学生信息的录入、查询、统计及多维度排序功能。

## 👨‍💻 作者信息
- **Author:** Chenyuan Hao
- **University:** Fudan University
- **Date:** 2026-12-12

## ✨ 核心功能 (Features)

- [x] **信息录入**：自定义输入班级人数、考试科目数，并录入学生的姓名、学号及各科成绩。
- [x] **成绩统计**：输入对应科目编号，计算该门课程的总分与平均分。
- [x] **精准查找**：支持按学号或姓名查找特定学生，并展示其所有科目成绩及总分。
- [x] **顺序浏览**：按录入顺序遍历并打印所有学生的详细信息。
- [x] **自定义排名**：支持自由选择若干门指定科目，计算成绩总和并由高到低排名。
- [x] **总分排名**：自动计算所有科目总成绩，并按总分由高到低输出全班排名。

## 🛠️ 技术亮点 (Technical Details)

- **数据结构**：使用 `typedef struct` 定义了 `Student` 结构体，包含学号、姓名、各科成绩、指定科目总分和全科总分。
- **排序优化**：使用冒泡排序。为了优化性能，排序时并未直接交换整个结构体，而是利用指针数组 `Student* ptrs[]` 交换内存地址，极大提升了大数据量下的排序效率。
- **宏定义**：使用 `#define MAX_STU 100` 和 `#define MAX_COURSE 5` 提高了代码的可维护性。

## 🚀 快速开始 (How to Run)

1. 将仓库克隆到本地（或直接下载源码文件）。
2. 使用 C 语言编译器（如 GCC）进行编译：
   `gcc main.c -o main`
3. 运行编译后的程序：
   Windows 用户运行 `main.exe`，macOS/Linux 用户运行 `./main`。

*(注：代码开头使用了 `_CRT_SECURE_NO_WARNINGS` 以兼容 Visual Studio 的安全警告，结束处使用 `system("pause")` 以在 Windows 控制台暂停。)*

## 📋 操作说明 (Usage)

运行程序后，请先按提示输入班级人数和科目数，录入基础数据。随后将进入主功能菜单：

1. 求某一课程的总分、平均分
2. 按姓名查找学生信息
3. 按学号查找学生信息
4. 顺序浏览所有学生信息
5. 按指定的若干门课程总分排序
6. 按总分排序
- 输入对应数字选择功能，输入 q 退出系统。

---
*本项目仅供学习与交流使用。*

