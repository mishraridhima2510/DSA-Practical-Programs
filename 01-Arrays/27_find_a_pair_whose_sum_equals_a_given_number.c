#include <stdio.h>
 
int main(void) {
    int a[100], n, i, j, target, found = 0;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    printf("Enter target sum: ");
    scanf("%d", &target);
 
    printf("Pairs with sum %d:\n", target);
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[i] + a[j] == target) {
                printf("(%d, %d)\n", a[i], a[j]);
                found = 1;
            }
        }
    }
 
    if (!found) printf("No pair found.\n");
 
    return 0;
}
