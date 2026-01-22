#include <stdio.h>
#include <string.h>
#include "report.h"

void display(struct Student s[], int n) {
    printf("\nID\tName\tTotal\tPercent\tGrade\tCGPA\n");
    for (int i = 0; i < n; i++)
        printf("%s\t%s\t%d\t%.2f\t%s\t%.1f\n",
               s[i].id, s[i].name, s[i].total,
               s[i].percentage, s[i].grade, s[i].cgpa);
}

void printStats(struct Student s[], int n) {
    float sum = 0, max = s[0].percentage, min = s[0].percentage;
    int g[8] = {0};
    for (int i = 0; i < n; i++) {
        sum += s[i].percentage;
        if (s[i].percentage > max) max = s[i].percentage;
        if (s[i].percentage < min) min = s[i].percentage;
        if (!strcmp(s[i].grade,"O")) g[0]++;
        else if (!strcmp(s[i].grade,"A+")) g[1]++;
        else if (!strcmp(s[i].grade,"A")) g[2]++;
        else if (!strcmp(s[i].grade,"B+")) g[3]++;
        else if (!strcmp(s[i].grade,"B")) g[4]++;
        else if (!strcmp(s[i].grade,"C")) g[5]++;
        else if (!strcmp(s[i].grade,"D")) g[6]++;
        else g[7]++;
    }
    printf("Average: %.2f\nHighest: %.2f\nLowest: %.2f\n", sum/n, max, min);
}