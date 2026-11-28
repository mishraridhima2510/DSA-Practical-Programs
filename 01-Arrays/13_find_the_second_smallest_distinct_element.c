#include <stdio.h>
#include <limits.h>
 
int main(void) {
    int a[100], n, i;
    int smallest = INT_MAX, second = INT_MAX;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n < 2 || n > 100) {
        printf("Enter at least 2 and at most 100 elements.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
 
        if (a[i] < smallest) {
            second = smallest;
            smallest = a[i];
        } else if (a[i] > smallest && a[i] < second) {
            second = a[i];
        }
    }
 
    if (second == INT_MAX)
        printf("Second smallest distinct element does not exist.\n");
    else
        printf("Second smallest element = %d\n", second);
 
    return 0;
}
