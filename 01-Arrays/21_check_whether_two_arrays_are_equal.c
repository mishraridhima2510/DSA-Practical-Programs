#include <stdio.h>
 
int main(void) {
    int a[100], b[100], n, m, i, equal = 1;
 
    printf("Enter size of first array: ");
    scanf("%d", &n);
    printf("Enter size of second array: ");
    scanf("%d", &m);
 
    if (n < 0 || n > 100 || m < 0 || m > 100) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter first array:\n");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    printf("Enter second array:\n");
    for (i = 0; i < m; i++) scanf("%d", &b[i]);
 
    if (n != m) {
        equal = 0;
    } else {
        for (i = 0; i < n; i++) {
            if (a[i] != b[i]) {
                equal = 0;
                break;
            }
        }
    }
 
    if (equal)
        printf("Arrays are equal.\n");
    else
        printf("Arrays are not equal.\n");
 
    return 0;
}
