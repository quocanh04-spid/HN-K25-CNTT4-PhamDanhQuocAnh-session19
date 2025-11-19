#include <stdio.h>

void average(int *arr, int n, float *result) {
    int *p = arr;
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += *(p + i);
    }

    *result = (float)sum / n;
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

    float avg;
    average(arr, n, &avg);

    printf("Gia tri trung binh la: %.2f\n", avg);

    return 0;
}

