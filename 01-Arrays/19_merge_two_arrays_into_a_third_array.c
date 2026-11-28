#include <stdio.h>
 
int main(void) {
    int a[100], b[100], c[200];
    int n, m, i, j;
 
    printf("Enter size of first array: ");
    scanf("%d", &n);
    printf("Enter size of second array: ");
    scanf("%d", &m);
 
    if (n < 0 || m < 0 || n + m > 200) {
        printf("Invalid array sizes.\n");
        return 1;
    }
 
    printf("Enter first array:\n");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    printf("Enter second array:\n");
    for (j = 0; j < m; j++) scanf("%d", &b[j]);
 
    for (i = 0; i < n; i++) c[i] = a[i];
    for (j = 0; j < m; j++) c[n + j] = b[j];
 
    printf("Merged array: ");
    for (i = 0; i < n + m; i++) printf("%d ", c[i]);
    printf("\n");
 
    return 0;
}
