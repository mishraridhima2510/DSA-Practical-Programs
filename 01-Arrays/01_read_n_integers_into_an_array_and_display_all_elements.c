#include <stdio.h>
 
int main(void) {
    int a[100], n, i;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n <= 0 || n > 100) {
        printf("Invalid array size. Enter a value from 1 to 100.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
 
    printf("Array elements: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
 
    return 0;
}
