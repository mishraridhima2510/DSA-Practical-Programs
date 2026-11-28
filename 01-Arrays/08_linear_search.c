#include <stdio.h>
 
int main(void) {
    int a[100], n, i, key, position = -1;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    printf("Enter element to search: ");
    scanf("%d", &key);
 
    for (i = 0; i < n; i++) {
        if (a[i] == key) {
            position = i;
            break;
        }
    }
 
    if (position != -1)
        printf("%d found at position %d.\n", key, position + 1);
    else
        printf("%d not found.\n", key);
 
    return 0;
}
