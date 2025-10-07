#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int expenses[N];
    long long totalExpense = 0;
    int maxExpense = -1;

    for (int i = 0; i < N; i++) {
        scanf("%d", &expenses[i]);
        totalExpense += expenses[i];
        if (expenses[i] > maxExpense) {
            maxExpense = expenses[i];
        }
    }

    int count = 0;
    int maxDays[N];
    for (int i = 0; i < N; i++) {
        if (expenses[i] == maxExpense) {
            maxDays[count] = i + 1;
            count++;
        }
    }

    double percentage = 0.0;
    if (totalExpense > 0) {
        percentage = (double)(maxExpense) * count / totalExpense * 100.0;
    }

    printf("Max : %d\n", maxExpense);
    printf("Count : %d\n", count);
    printf("days :");
    for (int i = 0; i < count; i++) {
        printf(" %d", maxDays[i]);
    }
    printf("\n");
    printf("Percentage : %.3f%%\n", percentage);

    return 0;
}