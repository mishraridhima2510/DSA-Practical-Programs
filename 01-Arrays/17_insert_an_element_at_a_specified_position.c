#include <stdio.h>
 
int main(void) {
    int a[101], n, i, position, value;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n < 0 || n >= 100) {
        printf("Invalid size. Maximum allowed before insertion is 99.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    printf("Enter value to insert: ");
    scanf("%d", &value);
    printf("Enter position (1 to %d): ", n + 1);
    scanf("%d", &position);
 
    if (position < 1 || position > n + 1) {
        printf("Invalid position.\n");
        return 1;
    }
 
    for (i = n; i >= position; i--) {
        a[i] = a[i - 1];
    }
    a[position - 1] = value;
    n++;
 
    printf("Array after insertion: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
 
    return 0;
}
