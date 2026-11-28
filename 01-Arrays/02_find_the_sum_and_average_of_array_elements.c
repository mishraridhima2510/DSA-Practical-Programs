#include <stdio.h>
 
int main(void) {
    int a[100], n, i, sum = 0;
    float average;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }
 
    average = (float)sum / n;
 
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);
 
    return 0;
}
