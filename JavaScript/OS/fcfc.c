#include <stdio.h>

int main() {
    int at[10], bt[10], ct[10], tat[10], wt[10], rt[10];
    int i, n;

    printf("Enter the number of processes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Enter arrival time of P%d: ", i+1);
        scanf("%d", &at[i]);

        printf("Enter burst time of P%d: ", i+1);
        scanf("%d", &bt[i]);
    }

    int time = 0;

    for(i = 0; i < n; i++) {
        if(time < at[i]) {
            time = at[i];
        }
        rt[i] = time - at[i];
        ct[i] = time + bt[i];
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        time = ct[i];
    }

    printf("\nP\tAT\tBT\tCT\tTAT\tWT\n");
    for(i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               i+1, at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    return 0;
}
