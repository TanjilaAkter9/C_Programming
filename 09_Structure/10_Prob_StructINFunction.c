// Structure in function
// Problem:
// Create a structure to specify data on students with these attributes:
// roll, name, department, course, year of joining.
// Create 2 structure variables. Now, create a function to check if two students
// have the same department. Pass the two structure variables as input to this function.

#include <stdio.h>
#include <string.h>

typedef struct student {
    char name[15];
    int roll;
    char department[10];
    char course[10];
    int yearOfJoining;
} student;

// Function to compare departments of two students
void compare(student a, student b) {
    if (strcmp(a.department, b.department) == 0) {
        printf("Department of the two students is the same\n");
    } else {
        printf("Department of the two students is not the same\n");
    }
}

int main() {
    student a, b;

    strcpy(a.name, "Harry");
    a.roll = 1;
    strcpy(a.department, "CSE");
    strcpy(a.course, "SPL");
    a.yearOfJoining = 2024;

    strcpy(b.name, "Ron");
    b.roll = 2;
    strcpy(b.department, "BBA");
    strcpy(b.course, "Finance");
    b.yearOfJoining = 2024;

    compare(a, b);

    return 0;
}
