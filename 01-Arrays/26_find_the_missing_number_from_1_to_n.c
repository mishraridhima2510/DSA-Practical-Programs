#include <stdio.h>
 
int main(void) {
    int a[100], n, i;
    long long expected, actual = 0;
 
    printf("Enter n (numbers are from 1 to n): ");
    scanf("%d", &n);
 
    if (n < 2 || n > 101) {
        printf("Enter n from 2 to 101.\n");
        return 1;
    }
 
    printf("Enter %d numbers (one number is missing):\n", n - 1);
    for (i = 0; i < n - 1; i++) {
        scanf("%d", &a[i]);
        if (a[i] < 1 || a[i] > n) {
            printf("Input must be between 1 and n.\n");
            return 1;
        }
        actual += a[i];
    }
 
    expected = (long long)n * (n + 1) / 2;
    printf("Missing number = %lld\n", expected - actual);
 
    return 0;
}
