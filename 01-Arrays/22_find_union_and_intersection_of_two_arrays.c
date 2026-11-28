#include <stdio.h>
 
int main(void) {
    int a[100], b[100], n, m, i, j, k, found;
 
    printf("Enter size of first array: ");
    scanf("%d", &n);
    printf("Enter size of second array: ");
    scanf("%d", &m);
 
    if (n <= 0 || n > 100 || m <= 0 || m > 100) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter first array:\n");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    printf("Enter second array:\n");
    for (i = 0; i < m; i++) scanf("%d", &b[i]);
 
    printf("Union: ");
    for (i = 0; i < n; i++) {
        for (k = 0; k < i; k++)
            if (a[k] == a[i]) break;
        if (k == i) printf("%d ", a[i]);
    }
    for (i = 0; i < m; i++) {
        found = 0;
        for (j = 0; j < n; j++)
            if (b[i] == a[j]) found = 1;
        for (k = 0; k < i; k++)
            if (b[i] == b[k]) found = 1;
        if (!found) printf("%d ", b[i]);
    }
 
    printf("\nIntersection: ");
    found = 0;
    for (i = 0; i < n; i++) {
        for (k = 0; k < i; k++)
            if (a[k] == a[i]) break;
        if (k < i) continue;
 
        for (j = 0; j < m; j++) {
            if (a[i] == b[j]) {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
        }
    }
    if (!found) printf("None");
    printf("\n");
 
    return 0;
}
