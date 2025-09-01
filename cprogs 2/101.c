#include <stdio.h>
// Define a structure for student data
struct Student {
 int rollNo;
 char name[50];
 float marksSubject1;
 float marksSubject2;
};
int main() {
 struct Student students[3];
 int i;
 for (i = 0; i < 3; i++) {
 printf("Enter details for Student %d:\n", i + 1);
 printf("Roll No.: ");
 scanf("%d", &students[i].rollNo);
 printf("Name: ");
 scanf("%s", students[i].name);
 printf("Marks in Subject 1: ");
 scanf("%f", &students[i].marksSubject1);
 printf("Marks in Subject 2: ");
 scanf("%f", &students[i].marksSubject2);
 printf("\n");
 }
 for (i = 0; i < 3; i++) {
 float totalMarks = students[i].marksSubject1 + students[i].marksSubject2;
 float percentage = (totalMarks / 200.0) * 100.0;
 printf("Details for Student %d:\n", i + 1);
 printf("Roll No.: %d\n", students[i].rollNo);
 printf("Name: %s\n", students[i].name);
 printf("Total Marks: %.2f\n", totalMarks);
 printf("Percentage: %.2f%%\n", percentage);
 printf("\n");
 }
 return 0;
}
