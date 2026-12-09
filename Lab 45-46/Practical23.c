#include <stdio.h>
int main() {
    int arr[] = {4, 2, 7, 4, 2, 9, 9, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    int visited[n];
    int k = 0;
    while (k < n) {
        visited[k] = 0;
        k++;
    }

    printf("Duplicate elements in the array: ");

    int i = 0;
    while (i < n) {
        if (visited[i] == 1) {
            i++;
            continue;
        }

        int count = 1;
        int j = i + 1;
        while (j < n) {
            if (arr[i] == arr[j]) {
                visited[j] = 1; 
                count++;
            }
            j++;
        }
        if (count > 1) {
            printf("%d ", arr[i]);
        }

        i++;
    }

    printf("\n");
    return 0;
}
