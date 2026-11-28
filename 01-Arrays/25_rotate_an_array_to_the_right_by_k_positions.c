#include <stdio.h>
 
void reverse(int a[], int left, int right) {
    int temp;
    while (left < right) {
        temp = a[left];
        a[left] = a[right];
        a[right] = temp;
        left++;
        right--;
    }
}
 
int main(void) {
    int a[100], n, k, i;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    printf("Enter number of right rotations: ");
    scanf("%d", &k);
 
    k = k % n;
    reverse(a, 0, n - 1);
    reverse(a, 0, k - 1);
    reverse(a, k, n - 1);
 
    printf("Array after right rotation: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
 
    return 0;
}
