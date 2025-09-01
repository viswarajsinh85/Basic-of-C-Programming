#include <stdio.h>
struct Address {
 char street[50];
 char city[50];
 char state[50];
};
struct Department {
 char name[50];
 char designation[50];
};
struct Employee {
 char name[50];
 int age;
 struct Address address;
 struct Department department;
};
int main() {
 struct Employee emp;
 printf("Enter Employee Name: ");
 scanf("%s", emp.name);
 printf("Enter Employee Age: ");
 scanf("%d", &emp.age);
 printf("Enter Employee Address:\n");
 printf("Street: ");
 scanf("%s", emp.address.street);
 printf("City: ");
 scanf("%s", emp.address.city);
 printf("State: ");
 scanf("%s", emp.address.state);
 printf("Enter Employee Department:\n");
 printf("Name: ");
 scanf("%s", emp.department.name);
 printf("Designation: ");
 scanf("%s", emp.department.designation);
 printf("\n");
 // Display employee data
 printf("Employee Data:\n");
 printf("Name: %s\n", emp.name);
 printf("Age: %d\n", emp.age);
 printf("Address: %s, %s, %s\n", emp.address.street, emp.address.city, emp.address.state);
 printf("Department: %s, %s\n", emp.department.name, emp.department.designation);
 return 0;
}