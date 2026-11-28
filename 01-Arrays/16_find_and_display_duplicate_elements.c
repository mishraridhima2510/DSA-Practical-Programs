#include <stdio.h>
 
int main(void) {
    int a[100], n, i, j, k, found;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    found = 0;
    printf("Duplicate elements: ");
 
    for (i = 0; i < n; i++) {
        for (k = 0; k < i; k++) {
            if (a[i] == a[k]) break;
        }
        if (k < i) continue;
 
        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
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
