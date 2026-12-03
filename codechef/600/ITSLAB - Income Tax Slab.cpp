#include <stdio.h>

int main() {
	// your code goes here
	long long income;

    if (scanf("%lld", &income) == 1) {
        int rate = 0;

        if (income <= 250000) {
            rate = 0;
        } else if (income <= 500000) {
            rate = 5;
        } else if (income <= 1000000) {
            rate = 10;
        } else {
            rate = 20;
        }

        long long tax = (income * rate) / 100;
        printf("%d%% %lld\n", rate, tax);
    }

    return 0;

}