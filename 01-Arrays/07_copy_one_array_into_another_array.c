#include <stdio.h>
 
int main(void) {
    int a[100], b[100], n, i;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    for (i = 0; i < n; i++) b[i] = a[i];
 
    printf("Original array: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
 
    printf("\nCopied array: ");
    for (i = 0; i < n; i++) printf("%d ", b[i]);
    printf("\n");
 
    return 0;
}
