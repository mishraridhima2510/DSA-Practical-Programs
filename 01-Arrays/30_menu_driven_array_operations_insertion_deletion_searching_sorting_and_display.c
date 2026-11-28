#include <stdio.h>
 
#define MAX 100
 
int main(void) {
    int a[MAX], n, choice, i, position, value, key, found, j, temp;
 
    printf("Enter initial number of elements (0 to %d): ", MAX);
    scanf("%d", &n);
 
    if (n < 0 || n > MAX) {
        printf("Invalid array size.\n");
        return 1;
    }
 
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
    do {
        printf("\n--- ARRAY MENU ---\n");
        printf("1. Insert an element\n");
        printf("2. Delete an element\n");
        printf("3. Search an element\n");
        printf("4. Sort in ascending order\n");
        printf("5. Display array\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
 
        switch (choice) {
            case 1:
                if (n == MAX) {
                    printf("Array is full.\n");
                    break;
                }
                printf("Enter value to insert: ");
                scanf("%d", &value);
                printf("Enter position (1 to %d): ", n + 1);
                scanf("%d", &position);
 
                if (position < 1 || position > n + 1) {
                    printf("Invalid position.\n");
                    break;
                }
 
                for (i = n; i >= position; i--)
                    a[i] = a[i - 1];
 
                a[position - 1] = value;
                n++;
                printf("Element inserted.\n");
                break;
 
            case 2:
                if (n == 0) {
                    printf("Array is empty.\n");
                    break;
                }
                printf("Enter position to delete (1 to %d): ", n);
                scanf("%d", &position);
 
                if (position < 1 || position > n) {
                    printf("Invalid position.\n");
                    break;
                }
 
                for (i = position - 1; i < n - 1; i++)
                    a[i] = a[i + 1];
 
                n--;
                printf("Element deleted.\n");
                break;
 
            case 3:
                printf("Enter value to search: ");
                scanf("%d", &key);
                found = 0;
 
                for (i = 0; i < n; i++) {
                    if (a[i] == key) {
                        printf("Found at position %d.\n", i + 1);
                        found = 1;
                        break;
                    }
                }
 
                if (!found) printf("Element not found.\n");
                break;
 
            case 4:
                for (i = 0; i < n - 1; i++) {
                    for (j = 0; j < n - 1 - i; j++) {
                        if (a[j] > a[j + 1]) {
                            temp = a[j];
                            a[j] = a[j + 1];
                            a[j + 1] = temp;
                        }
                    }
                }
                printf("Array sorted in ascending order.\n");
                break;
 
            case 5:
                if (n == 0) {
                    printf("Array is empty.\n");
                } else {
                    printf("Array: ");
                    for (i = 0; i < n; i++) printf("%d ", a[i]);
                    printf("\n");
                }
                break;
 
            case 6:
                printf("Exiting program.\n");
                break;
 
            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (choice != 6);
 
    return 0;
}
