#include <stdio.h>

int main() {
    int numStudents, i;
    int presentCount = 0;
    int absentCount = 0;

    printf("Enter total number of students: ");
    scanf("%d", &numStudents);

    int attendance[numStudents];

    for (i = 0; i < numStudents; i++) {
        printf("Attendance for student %d (1=P, 0=A): ", i + 1);
        scanf("%d", &attendance[i]);
    }

    printf("\n--- Attendance Report ---\n");
    for (i = 0; i < numStudents; i++) {
        printf("Student %d: %s\n", i + 1, (attendance[i] == 1) ? "Present" : "Absent");
    }

    for (i = 0; i < numStudents; i++) {
        if (attendance[i] == 1) {
            presentCount++;
        } else {
            absentCount++;
        }
    }

    printf("\n--- Summary ---\n");
    printf("Total Present: %d\n", presentCount);
    printf("Total Absent:  %d\n", absentCount);

    return 0;
}