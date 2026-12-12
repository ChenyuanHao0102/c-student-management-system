/*******************
* Chenyuan Hao     *
* Fudan University *
* 12/12/2026       * 
*******************/

#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

#define MAX_STU 100
#define MAX_COURSE 5

typedef struct {
	char id[20];
	char name[20];
	float scores[MAX_COURSE];
	float someScores;
	float allScores;
} Student;

void inputSingleScore(Student* stu, int courseIndex) {
	printf("请输入学生[%s]的第%d门成绩:", stu->name, courseIndex + 1);
	scanf("%f", &(stu->scores[courseIndex]));
}

void inputAllScores(Student students[], int numStu, int numCourse) {
	for (int i = 0;i < numStu;i++) {
		printf("\n---录入第%d个学生的信息---\n", i + 1);
		for (int j = 0;j < numCourse;j++) {
			inputSingleScore(&students[i], j);
		}
	}
}

void printCourseRanking(Student students[], int numStu,int numCourse) {
	Student* ptrs[MAX_STU];
	for (int i = 0;i < numStu;i++) {
		ptrs[i] = &students[i];
	}
	for (int i = 0;i < numStu;i++) {
		students[i].someScores = 0;
	}
	printf("请依次输入所要排序的科目(q to quit)\n");

	for (int i = 0;i < numCourse;i++) {
		printf("请第%d次输入：\n", i + 1);
		int a;	
		if (scanf("%d", &a) != 0) {
			for (int j = 0;j < numStu;j++) {
				students[j].someScores = students[j].someScores + students[j].scores[a];
			}
		}
		else {
			break;
		}
	}
	for (int i = 0;i < numStu - 1;i++) {
		for (int j = 0;j < numStu - 1 - i;j++) {
			if (ptrs[j]->someScores < ptrs[j + 1]->someScores) {
				Student* temp = ptrs[j];
				ptrs[j] = ptrs[j + 1];
				ptrs[j + 1] = temp;
			}
		}
	}
	printf("排名\t学号\t姓名\t成绩\n");
	for (int i = 0;i < numStu;i++) {
		printf("%d\t%s\t%s\t%.2f\n", i + 1, ptrs[i]->id, ptrs[i]->name, ptrs[i]->someScores);
	}
}

void sum_averScore(Student students[], int numStu, int numCourse) {
	printf("请输入要查询的课程：\n");
	float sum = 0;
	int course;
	int a = 0;
	float aver;
	scanf("%d", &course);
	for (int i = 0;i < course;i++) {
		if (course - 1 == i) {
			for (int j = 0;j < numStu;j++) {
				sum = sum + students[j].scores[i];
			}
			aver = sum / numCourse;
		}
		a = 1;
	}
	if (a == 1) {
		printf("第%d门课程的总成绩为%.2f,平均成绩为%.2f\n", course, sum, aver);
	}
	else {
		printf("不存在该门课程\n");
	}
}

void informationStu(Student students[], int numStu) {
	for (int i = 0;i < numStu;i++) {
		printf("请录入第%d个学生的姓名:",i+1);
		scanf("%s", students[i].name);
		printf("\n请录入第%d个学生的学号:", i + 1);
		scanf("%s", students[i].id);
	}
}

void printFinalRanking(Student students[], int numStu, int numCourse) {
	Student* ptrs[MAX_STU];
	for (int i = 0;i < numStu;i++) {
		ptrs[i] = &students[i];
		students[i].allScores = 0;
	}
	for (int i = 0;i < numStu;i++) {
		for (int j = 0;j < numCourse;j++) {
			students[i].allScores = students[i].allScores + students[i].scores[j];
		}
	}
	for (int i = 0;i < numStu - 1;i++) {
		for (int j = 0;j < numStu - 1 - i;j++) {
			if (ptrs[j]->allScores< ptrs[j + 1]->allScores) {
				Student* temp = ptrs[j];
				ptrs[j] = ptrs[j + 1];
				ptrs[j + 1] = temp;
			}
		}
	}
	printf("\n===总成绩排名===\n");
	printf("排名\t学号\t姓名\t成绩\n");
	for (int i = 0;i < numStu;i++) {
		printf("%d\t%s\t%s\t%.2f\n", i + 1, ptrs[i]->id, ptrs[i]->name, ptrs[i]->allScores);
	}
}

void getbyid(Student students[], int numStu, int numCourse) {
	printf("请输入学号:\n");
	char targetId[20];
	scanf("%s", targetId);
	int a = 0;
	for (int i = 0;i < numStu;i++) {
		if (strcmp(targetId, students[i].id) == 0) {
			printf("学号为%s的学生的姓名为%s\n",targetId,students[i].name);
			int sum = 0;
			for (int j = 0;j < numCourse;j++) {
				printf("第%d门课的成绩为%.2f\n", j + 1, students[i].scores[j]);
				sum = sum + students[i].scores[j];
			}
			printf("总成绩为%.2f\n", sum);
			a = 1;
		}
		else {
			printf("不存在该学号的学生\n");
		}
	}
}

void getbyName(Student students[], int numStu, int numCourse) {
	printf("请输入姓名:\n");
	char targetname[20];
	scanf("%s", targetname);
	int a = 0;
	for (int i = 0;i < numStu;i++) {
		if (strcmp(targetname, students[i].name) == 0) {
			printf("姓名为%s的学生的学号为%s\n", targetname, students[i].id);
			int sum = 0;
			for (int j = 0;j < numCourse;j++) {
				printf("第%d门课的成绩为%.2f\n", j + 1, students[i].scores[j]);
				sum = sum + students[i].scores[j];
			}
			printf("总成绩为%.2f\n", sum);
			a = 1;
		}
		else {
			printf("不存在该姓名的学生\n");
		}
	}
}

void outputStu(Student students[], int numStu, int numCourse) {
	for (int i = 0;i < numStu;i++) {
		printf("学号:%s\t姓名:%s\t",students[i].id,students[i].name);
		float sum = 0;
		for (int j = 0;j < numCourse;j++) {
			printf("第%d科成绩为%.2f\t", j + 1, students[i].scores[j]);
			sum = sum + students[i].scores[j];
		}
		printf("总成绩为%.2f\n",sum);
	}
}

int main() {
	Student class[MAX_STU];
	int numStu, numCourse;
	printf("#####这是由郝晨元开发的一款小型班级同学信息管理系统#####\n");

	printf("请输入学生人数:\n");
	scanf("%d", &numStu);
	printf("请输入考试科数:\n");
	scanf("%d", &numCourse);

	printf("请录入学生姓名和学号\n");
	informationStu(class, numStu);

	printf("请录入学生各科成绩\n");
	inputAllScores(class, numStu, numCourse);

	printf("\n本系统有以下功能：\n1.求某一课程的总分、平均分\n2.按姓名查找学生的信息并显示\n3.按学号查找学生的信息并显示\n4.顺序浏览学生信息\n5.按指定的若干门课程总分由高到低显示学生信息\n6.按总分由高到低显示学生信息\n");
	printf("请选择功能(q to quit)：\n");
	int option;
	while (scanf("%d", &option) != 0) {
		if (option == 1) {
			sum_averScore(class, numStu, numCourse);
		}
		else if (option == 2) {
			getbyName(class, numStu, numCourse);
		}
		else if (option == 3) {
			getbyid(class, numStu, numCourse);
		}
		else if (option == 4) {
			outputStu(class, numStu, numCourse);
		}
		else if (option == 5) {
			printCourseRanking(class, numStu, numCourse);
		}
		else if (option == 6) {
			printFinalRanking(class, numStu, numCourse);
		}
		else {
			printf("暂未开通此功能，敬请期待");
		}
		printf("请再次选择功能(q to quit):\n");
	}

	printf("谢谢使用，再见\n");
	system("pause");
	return 0;
}




















































