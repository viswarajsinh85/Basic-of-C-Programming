#include <stdio.h>
#include <string.h>
struct Student {
 int rollNo;
 int marksSubject1;
 int marksSubject2;
 int marksSubject3;
 char result[20];
};
float calculatePercentage(int marks) {
 return ((float)marks / 100.0) * 100.0;
}
void sortStudents(struct Student students[], int n) {
 int i, j;
 struct Student temp;
 for (i = 0; i < n - 1; i++) {
 for (j = 0; j < n - i - 1; j++) {
 if (strcmp(students[j].result, students[j + 1].result) > 0) {
 temp = students[j];
 students[j] = students[j + 1];
 students[j + 1] = temp;
 }
 }
 }
}
int main() {
 struct Student students[3];
 int i, totalStudentsInFirstClass = 0, totalStudentsInSecondClass = 0, totalStudentsInPassClass = 0;
 int totalStudentsFailing = 0, studentsFailingMoreThanOneSubject = 0;
 
 for (i = 0; i < 3; i++) {
 printf("Enter details for Student %d:\n", i + 1);
 printf("Roll No.: ");
 scanf("%d", &students[i].rollNo);
 printf("Marks in Subject 1: ");
 scanf("%d", &students[i].marksSubject1);
 printf("Marks in Subject 2: ");
 scanf("%d", &students[i].marksSubject2);
 printf("Marks in Subject 3: ");
 scanf("%d", &students[i].marksSubject3);
 
 if (students[i].marksSubject1 < 50 || students[i].marksSubject2 < 50 || students[i].marksSubject3 < 50) {
 strcpy(students[i].result, "Fail");
 totalStudentsFailing++;
 
 int subjectsFailed = 0;
 if (students[i].marksSubject1 < 50) subjectsFailed++;
 if (students[i].marksSubject2 < 50) subjectsFailed++;
 if (students[i].marksSubject3 < 50) subjectsFailed++;
 if (subjectsFailed > 1) {
 studentsFailingMoreThanOneSubject++;
 }
 }
 else {
 float percentage = (calculatePercentage(students[i].marksSubject1) +
 calculatePercentage(students[i].marksSubject2) +
 calculatePercentage(students[i].marksSubject3)) / 3.0;
 if (percentage >= 70.0) {
 strcpy(students[i].result, "First Class");
 totalStudentsInFirstClass++;
 }
 else if (percentage < 70.0 && percentage >= 55.0) {
 strcpy(students[i].result, "Second Class");
 totalStudentsInSecondClass++;
 }
 else if (percentage < 55.0 && percentage >= 50.0) {
 strcpy(students[i].result, "Pass Class");
 totalStudentsInPassClass++;
 }
 }
 printf("\n");
 }
 
 sortStudents(students, 3);
 
 printf("Roll No.\tMarks1\tMarks2\tMarks3\n");
 for (i = 0; i < 3; i++) {
 printf("%d\t\t%d\t%d\t%d\n", students[i].rollNo, students[i].marksSubject1, students[i].marksSubject2, 
students[i].marksSubject3);
 }
 printf("\n");
 
 printf("Total number of students in each class:\n");
 printf("First Class: %d\n", totalStudentsInFirstClass);
 printf("Second Class: %d\n", totalStudentsInSecondClass);
 printf("Pass Class: %d\n", totalStudentsInPassClass);
 printf("Total number of students failing: %d\n", totalStudentsFailing);
 printf("Number of students failing in more than one subject: %d\n", studentsFailingMoreThanOneSubject);
 printf("Report on sorted order of student name:\n");
 for (i = 0; i < 3; i++) {
 printf("Roll No.: %d, Student Name: %s\n", students[i].rollNo, students[i].result);
 }
 return 0;
}