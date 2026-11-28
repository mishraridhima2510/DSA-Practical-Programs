#include <stdio.h>
 
int main(void) {
    int a[100], b[100], n, m, i, j, k, found, common = 0;
 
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
 
    printf("Common elements: ");
    for (i = 0; i < n; i++) {
        for (k = 0; k < i; k++)
            if (a[k] == a[i]) break;
        if (k < i) continue;
 
        found = 0;
        for (j = 0; j < m; j++) {
            if (a[i] == b[j]) {
                found = 1;
                break;
            }
        }
        if (found) {
            printf("%d ", a[i]);
            common = 1;
        }
    }
 
    if (!common) printf("None");
    printf("\n");
 
    return 0;
}
