#include <stdio.h>

int main() {
    int arr[100], n, i, pos, value, search, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Insert
    printf("\nEnter position to insert element: ");
    scanf("%d", &pos);

    printf("Enter value to insert: ");
    scanf("%d", &value);

    for(i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos - 1] = value;
    n++;

    // Update
    printf("\nEnter position to update: ");
    scanf("%d", &pos);

    printf("Enter new value: ");
    scanf("%d", &value);

    arr[pos - 1] = value;

    // Delete
    printf("\nEnter position to delete: ");
    scanf("%d", &pos);

    for(i = pos - 1; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    n--;

    // Display
    printf("\nArray elements are:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    // Search
    printf("\n\nEnter element to search: ");
    scanf("%d", &search);

    for(i = 0; i < n; i++) {
        if(arr[i] == search) {
            found = 1;
            break;
        }	
    }

    if(found)
        printf("Element found");
    else
        printf("Element not found");

    return 0;
}
