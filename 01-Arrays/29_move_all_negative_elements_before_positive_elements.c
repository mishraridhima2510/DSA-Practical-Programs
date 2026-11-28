#include <stdio.h>
 
int main(void) {
    int a[100], n, i, j, temp;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    i = 0;
    j = n - 1;
 
    while (i < j) {
        while (i < n && a[i] < 0) i++;
        while (j >= 0 && a[j] >= 0) j--;
 
        if (i < j) {
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }
 
    printf("Rearranged array: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
 
    return 0;
}
