#include <stdio.h>
 
int main(void) {
    int a[100], n, i, largest, smallest;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
 
    largest = smallest = a[0];
 
    for (i = 1; i < n; i++) {
        if (a[i] > largest) largest = a[i];
        if (a[i] < smallest) smallest = a[i];
    }
 
    printf("Largest element = %d\n", largest);
    printf("Smallest element = %d\n", smallest);
 
    return 0;
}
