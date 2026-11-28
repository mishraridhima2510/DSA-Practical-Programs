#include <stdio.h>
 
int main(void) {
    int a[100], n, i, key, low, high, mid, position = -1;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter %d elements in ascending order:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    printf("Enter element to search: ");
    scanf("%d", &key);
 
    low = 0;
    high = n - 1;
 
    while (low <= high) {
        mid = low + (high - low) / 2;
 
        if (a[mid] == key) {
            position = mid;
            break;
        } else if (a[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
 
    if (position != -1)
        printf("%d found at position %d.\n", key, position + 1);
    else
        printf("%d not found.\n", key);
 
    return 0;
}
