#include <stdio.h>
#include<stdlib.h>
void bubbleSort(int arr[], int n) {
    int i, j;
    int swapped;

    for (i = 0; i < n - 1; i++) {

        swapped = 0;

        for (j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                swapped = 1; 
            }
        }

        if (swapped == 0) {
            break;
        }
    }
}

int main() {
    int arr[10] = {14, 33, 27, 10, 35, 19, 42, 44, 18, 26};
    int n = 10;

    printf("原始陣列：\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    bubbleSort(arr, n);

    printf("\n排序後陣列：\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
