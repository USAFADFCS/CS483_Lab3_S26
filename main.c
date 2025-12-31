/** main.c
* ===========================================================
* Name: name, date
* Section: your section
* Project: Lab03 - Dynamically Allocated Memory w/ Student Records
* =========================================================== */
#include <stdio.h>
#include <stdlib.h>
#include "functs.h"

int main() {
    int numStudents = 0;
    int numGrades = 0;
    char buf[50];

    // prompt the user for the number of students
    printf("Enter the number of students: ");
    fgets(buf, 49, stdin);
    numStudents = atoi(buf);

    // prompt the user for the number of grades per student
    printf("Enter the number of grades per student: ");
    fgets(buf, 49, stdin);
    numGrades = atoi(buf);

    // get student data
    StudentType *studentPtr = initStudents(numStudents, numGrades);

    // output student & grades
    printStudents(studentPtr, numStudents, numGrades);

    // deallocate grades and students 
    deallocStudents(studentPtr, numStudents);

    return 0;
}