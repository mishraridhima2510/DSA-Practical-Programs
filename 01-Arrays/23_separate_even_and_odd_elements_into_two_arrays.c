#include <stdio.h>
 
int main(void) {
    int a[100], even[100], odd[100];
    int n, i, e = 0, o = 0;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (a[i] % 2 == 0)
            even[e++] = a[i];
        else
            odd[o++] = a[i];
    }
 
    printf("Even array: ");
    for (i = 0; i < e; i++) printf("%d ", even[i]);
 
    printf("\nOdd array: ");
    for (i = 0; i < o; i++) printf("%d ", odd[i]);
    printf("\n");
 
    return 0;
}
