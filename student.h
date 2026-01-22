#ifndef STUDENT_H
#define STUDENT_H
struct Student {
    char id[10];
    char name[20];
    int marks[5];
    int total;
    float percentage;
    char grade[3];
    float cgpa;
};
#endif