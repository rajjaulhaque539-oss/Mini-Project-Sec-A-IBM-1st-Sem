#include <stdio.h>

int main() {
    int A[10][7];
    int i, j;
    
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 7; j++) {
            if (scanf("%d", &A[i][j]) != 1) return 0; 
        }
    }

    int rowSum[10] = {0};
    int colSum[7] = {0};

    for (i = 0; i < 10; i++) {
        for (j = 0; j < 7; j++) {
            rowSum[i] += A[i][j];
            colSum[j] += A[i][j];
        }
    }

    int maxPresent = -1;
    int bestStudent = 0; 
    for (i = 0; i < 10; i++) {
        if (rowSum[i] > maxPresent) {
            maxPresent = rowSum[i];
            bestStudent = i;
        }
    }

    // Find day with lowest overall attendance (tie -> lower day number)
    int minAttendance = 1e9;
    int worstDay = 0; // 0-based index
    for (j = 0; j < 7; j++) {
        if (colSum[j] < minAttendance) {
            minAttendance = colSum[j];
            worstDay = j;
        }
    }

    // Print output
    printf("Weekly Attendance Summary\n");
    printf("-------------------------\n\n");
    printf("Total Present Days:\n");
    for (i = 0; i < 10; i++) {
        printf("Student %d: %d\n", i + 1, rowSum[i]);
    }
    printf("\nStudent with Highest Attendance: Student %d (%d Days)\n\n",
           bestStudent + 1, maxPresent);
    printf("Day with Lowest Overall Attendance: Day %d\n", worstDay + 1);

    return 0;
}
