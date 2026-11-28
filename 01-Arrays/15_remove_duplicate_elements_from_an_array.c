#include <stdio.h>
 
int main(void) {
    int a[100], n, i, j, k = 0, duplicate;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    for (i = 0; i < n; i++) {
        duplicate = 0;
        for (j = 0; j < k; j++) {
            if (a[i] == a[j]) {
                duplicate = 1;
                break;
            }
        }
        if (!duplicate) {
            a[k] = a[i];
            k++;
        }
    }
 
    printf("Array after removing duplicates: ");
    for (i = 0; i < k; i++) printf("%d ", a[i]);
    printf("\n");
 
    return 0;
}
