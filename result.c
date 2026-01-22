#include <string.h>
#include "result.h"

void Result(struct Student *s) {
    s->total = 0;
    for (int i = 0; i < 5; i++)
        s->total += s->marks[i];
    s->percentage = s->total / 5.0;
    Grade(s);
    s->cgpa = CGPA(s->grade);
}

void Grade(struct Student *s) {
    float p = s->percentage;
    if (p >= 90) strcpy(s->grade, "O");
    else if (p >= 85) strcpy(s->grade, "A+");
    else if (p >= 75) strcpy(s->grade, "A");
    else if (p >= 65) strcpy(s->grade, "B+");
    else if (p >= 60) strcpy(s->grade, "B");
    else if (p >= 55) strcpy(s->grade, "C");
    else if (p >= 50) strcpy(s->grade, "D");
    else strcpy(s->grade, "F");
}

float CGPA(char grade[]) {
    if (!strcmp(grade, "O")) return 10.0;
    if (!strcmp(grade, "A+")) return 9.0;
    if (!strcmp(grade, "A")) return 8.0;
    if (!strcmp(grade, "B+")) return 7.0;
    if (!strcmp(grade, "B")) return 6.0;
    if (!strcmp(grade, "C")) return 5.0;
    if (!strcmp(grade, "D")) return 4.0;
    return 0.0;
}