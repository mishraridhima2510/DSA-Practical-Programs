#include <stdio.h>
 
int main(void) {
    int a[100], n, i, even = 0, odd = 0;
 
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
            even++;
        else
            odd++;
    }
 
    printf("Even elements = %d\n", even);
    printf("Odd elements = %d\n", odd);
 
    return 0;
}
