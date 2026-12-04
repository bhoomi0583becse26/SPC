// Bank Transactions with Withdrawal Limits and Account Locking
// A bank processes a sequence of deposit (D amount) and withdrawal (W amount) requests for one account, in input order. The initial balance is given as input; the account starts unlocked, with total withdrawn = 0 and consecutive failed-withdrawal count = 0.
// A deposit adds to the balance, counts as successful and resets the failed count. A successful withdrawal deducts from the balance, adds to the total withdrawn, counts as successful and resets the failed count. A failed withdrawal changes nothing, counts as failed and increases the failed count by 1.
// After three consecutive failed withdrawals the account is permanently locked. Every remaining transaction is then ignored (counted as ignored, balance unchanged). The third failed withdrawal counts as failed, not ignored.
// Sample Input:
// 12000
// 8
// W 5000
// W 4000
// W 2000
// D 1000
// W 150
// W 6000
// W 2000
// D 500
// Sample Output:
// Final Balance: 4000
// Total Withdrawn: 9000
// Successful: 3
// Failed: 4
// Ignored: 1
// Account: LOCKED
Program:
#include <stdio.h>
 
#define MULTIPLE 100         /* withdrawal must be a multiple of this */
#define WITHDRAW_LIMIT 10000 /* max total that can be withdrawn */
 
int main() {
    int balance, n, i, amount;
    char type;
    int totalWithdrawn = 0, consecutiveFails = 0;
    int successful = 0, failed = 0, ignored = 0, locked = 0;
 
    scanf("%d", &balance);
    scanf("%d", &n);
 
    for (i = 0; i < n; i++) {
        scanf(" %c %d", &type, &amount);
 
        if (locked) {          // account locked: ignore everything
            ignored++;
            continue;
        }
 
        if (type == 'D') {
            balance += amount;
            successful++;
            consecutiveFails = 0;
        } else if (type == 'W') {
            if (amount % MULTIPLE != 0 ||
                amount > balance ||
                totalWithdrawn + amount > WITHDRAW_LIMIT) {
                failed++;
                consecutiveFails++;
                if (consecutiveFails == 3)
                    locked = 1;
            } else {
                balance -= amount;
                totalWithdrawn += amount;
                successful++;
                consecutiveFails = 0;
            }
        }
    }
 
    printf("Final Balance: %d\n", balance);
    printf("Total Withdrawn: %d\n", totalWithdrawn);
    printf("Successful: %d\n", successful);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);
    printf("Account: %s\n", locked ? "LOCKED" : "UNLOCKED");
    return 0;
}
