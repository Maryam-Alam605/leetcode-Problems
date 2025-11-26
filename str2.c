#include <stdio.h>
struct Student
{
    int age;
    char first_name[50];
    char last_name[50];
    int standard;

} std;

int main()
{
    printf("Enter student's age: \n");
    scanf("%d", &std.age);
    getchar();
    printf("Enter student's first name: \n");
    scanf("%s", std.first_name);
    printf("Enter student's last name: \n");
    scanf("%s", std.last_name);
    printf("Enter student's standard: \n");
    scanf("%d", &std.standard);

    printf("%d ", std.age);
    printf("%s ", std.first_name);
    printf("%s ", std.last_name);
    printf("%d ", std.standard);
    return 0;
}