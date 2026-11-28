#include <stdio.h>
 
int main(void) {
    int a[100], n, i, first;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    first = a[0];
    for (i = 0; i < n - 1; i++) {
        a[i] = a[i + 1];
    }
    a[n - 1] = first;
 
    printf("Array after left rotation: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
 
    return 0;
}
