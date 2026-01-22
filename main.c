#include <stdio.h>
#include "student.h"
#include "validation.h"
#include "result.h"
#include "report.h"

int main() {
    struct Student s[100];
    int n;
    FILE *f = fopen("studentdetails.txt", "r");
    if (!f) return 1;
    fscanf(f, "%d", &n);
    for (int i = 0; i < n; i++) {
        fscanf(f, "%s %s", s[i].id, s[i].name);
        for (int j = 0; j < 5; j++)
            fscanf(f, "%d", &s[i].marks[j]);
        Result(&s[i]);
    }
    fclose(f);
    display(s, n);
    printStats(s, n);
    return 0;
}