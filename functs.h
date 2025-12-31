/** functs.h
* ===========================================================
* Name: name, date
* Section: your section
* Project: Lab03 - Dynamically Allocated Memory w/ Student Records
* =========================================================== */
#ifndef FUNCTS_H
#define FUNCTS_H

//typedef for StudentType
typedef struct {

} StudentType;

// allocates memory for and initializes data for each
// student. Returns a pointer to an array of student
// records.
StudentType* initStudents(int numStudents, int numGrades);

// print student data
void printStudents(StudentType *stoPtr, int numStudents, int numGrades);

// deallocates all student data
void deallocStudents(StudentType *stoPtr, int numStudents);

#endif /* FUNCTS_H */
