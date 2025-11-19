#include <stdio.h>

int findMax(int *arr, int n) {
    int max = *arr;
    int *p = arr;

    for (int i = 0; i < n; i++) {
        if (*(p + i) > max) {
            max = *(p + i);
        }
    }
    return max;
}

int main() {
    int n;
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu trong mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int maxValue = findMax(arr, n);
    printf("Phan tu lon nhat la: %d\n", maxValue);

    return 0;
}

