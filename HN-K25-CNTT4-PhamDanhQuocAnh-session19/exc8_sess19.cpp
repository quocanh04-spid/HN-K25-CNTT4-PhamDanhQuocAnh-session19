#include <stdio.h>
#include <stdlib.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void sortAscending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

void sortDescending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

int main() {
    int *arr = NULL;
    int n = 0;
    int choice;

    do {
        printf("\n================ MENU ================\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap vao mot phan tu va tim kiem\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1: {
                printf("Nhap so phan tu n: ");
                scanf("%d", &n);

                arr = (int *)malloc(n * sizeof(int));
                if (arr == NULL) {
                    printf("Khong the cap phat bo nho!\n");
                    exit(1);
                }

                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", arr + i);
                }
                break;
            }

            case 2: {
                printf("Cac phan tu chan: ");
                for (int i = 0; i < n; i++) {
                    if (*(arr + i) % 2 == 0)
                        printf("%d ", *(arr + i));
                }
                printf("\n");
                break;
            }

            case 3: {
                printf("Cac phan tu la so nguyen to: ");
                for (int i = 0; i < n; i++) {
                    if (isPrime(*(arr + i)))
                        printf("%d ", *(arr + i));
                }
                printf("\n");
                break;
            }

            case 4: {
                for (int i = 0; i < n / 2; i++) {
                    int temp = *(arr + i);
                    *(arr + i) = *(arr + (n - 1 - i));
                    *(arr + (n - 1 - i)) = temp;
                }
                printf("Mang da duoc dao nguoc!\n");
                break;
            }

            case 5: {
                int subChoice;
                printf("\n==== MENU SAP XEP ====\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Lua chon cua ban: ");
                scanf("%d", &subChoice);

                if (subChoice == 1) {
                    sortAscending(arr, n);
                    printf("Mang da duoc sap xep tang dan!\n");
                } else if (subChoice == 2) {
                    sortDescending(arr, n);
                    printf("Mang da duoc sap xep giam dan!\n");
                } else {
                    printf("Lua chon khong hop le!\n");
                }
                break;
            }

            case 6: {
                int x;
                int found = 0;

                printf("Nhap gia tri x: ");
                scanf("%d", &x);

                for (int i = 0; i < n; i++) {
                    if (*(arr + i) == x) {
                        printf("Tim thay %d tai vi tri %d\n", x, i);
                        found = 1;
                    }
                }

                if (!found)
                    printf("Khong tim thay %d trong mang!\n", x);

                break;
            }

            case 7:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 7);

    free(arr);
    return 0;
}

