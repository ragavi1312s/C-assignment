#include <stdio.h>

struct Transaction {
    char type[5];
    double amount;
};

int main() {
    double balance;
    int n;

    if (scanf("%lf %d", &balance, &n) != 2) return 1;

    struct Transaction tx[n];
    double totalDeposits = 0.0;
    double totalWithdrawals = 0.0;

    for (int i = 0; i < n; i++) {
        scanf("%s %lf", tx[i].type, &tx[i].amount);
    }

    for (int i = 0; i < n; i++) {
        if (tx[i].type[0] == 'D') {
            balance += tx[i].amount;
            totalDeposits += tx[i].amount;
            printf("%s %.2lf %.2lf\n", tx[i].type, tx[i].amount, balance);
        } else if (tx[i].type[0] == 'W') {
            if (tx[i].amount <= balance) {
                balance -= tx[i].amount;
                totalWithdrawals += tx[i].amount;
                printf("%s %.2lf %.2lf\n", tx[i].type, tx[i].amount, balance);
            } else {
                printf("%s %.2lf Declined\n", tx[i].type, tx[i].amount);
            }
        }
    }

    printf("Closing Balance: %.2lf\n", balance);
    printf("Total Deposits: %.2lf\n", totalDeposits);
    printf("Total Withdrawals: %.2lf\n", totalWithdrawals);

    return 0;
}
