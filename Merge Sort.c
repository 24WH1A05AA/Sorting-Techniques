#include <stdio.h>
#include <stdlib.h>

void input(int arr[], int n) {
    printf("Enter the values:\n");
    for (int i=0;i<n;i++) {
        scanf("%d",&arr[i]);
    }
}

void output(int arr[], int n) {
    printf("Sorted array:\n");
    for (int i=0;i<n;i++) {
        printf("%d  ",arr[i]);
    }
    printf("\n");
}

void merge(int arr[], int low, int mid, int high) {
    int i = low, j = mid + 1, k = 0;
    int temp[high - low + 1];

    while (i <= mid && j <= high) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            temp[k++] = arr[j++];
        }
    }

    while (i <= mid)
        temp[k++] = arr[i++];

    while (j <= high)
        temp[k++] = arr[j++];

    for (int p = 0; p < k; p++) {
        arr[low + p] = temp[p];
    }
}

void mergeSort(int arr[], int low, int high) {
    if (low <high) {
        int mid = (low + high) / 2;
        mergeSort(arr, low, mid);
        mergeSort(arr,mid +1,high);
        merge(arr,low,mid,high);
    }
}

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    input(arr,n);

    mergeSort(arr,0,n-1);

    output(arr,n);

    return 0;
}

