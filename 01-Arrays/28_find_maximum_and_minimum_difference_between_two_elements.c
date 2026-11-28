#include <stdio.h>
#include <limits.h>
 
int main(void) {
    int a[100], n, i, j, difference;
    int maxDiff = 0, minDiff = INT_MAX;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n < 2 || n > 100) {
        printf("Enter at least 2 and at most 100 elements.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            difference = a[i] - a[j];
            if (difference < 0) difference = -difference;
 
            if (difference > maxDiff) maxDiff = difference;
            if (difference < minDiff) minDiff = difference;
        }
    }
 
    printf("Maximum absolute difference = %d\n", maxDiff);
    printf("Minimum absolute difference = %d\n", minDiff);
 
    return 0;
}
