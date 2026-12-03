#include <stdio.h>
struct employee
{
    char name[50];
    int age;
    float salary;
}e1, e2, e3;
int main()
{
    // Initialize the employee structures by taking input from the user
    printf("Enter employee no1 name: ");
    scanf("%s", e1.name);
    printf("Enter employee no1 age: ");
    scanf("%d", &e1.age);
    printf("Enter employee no1 salary: ");
    scanf("%f", &e1.salary);
    printf("Enter employee no2 name: ");
    scanf("%s", e2.name);
    printf("Enter employee no2 age: ");
    scanf("%d", &e2.age);
    printf("Enter employee no2 salary: ");
    scanf("%f", &e2.salary);
    printf("Enter employee no3 name: ");
    scanf("%s", e3.name);
    printf("Enter employee no3 age: ");
    scanf("%d", &e3.age);
    printf("Enter employee no3 salary: ");
    scanf("%f", &e3.salary);

    // Display the details of all employees
    printf("\nEmployee details:\n");
    printf("Name: %s, Age: %d, Salary: %.2f\n", e1.name, e1.age, e1.salary);
    printf("Name: %s, Age: %d, Salary: %.2f\n", e2.name, e2.age, e2.salary);
    printf("Name: %s, Age: %d, Salary: %.2f\n", e3.name, e3.age, e3.salary);
    return 0;
}
