#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i*i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}
void reverseArray(int *arr, int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++; right--;
    }
}
void sortAscending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (*(arr+i) > *(arr+j)) {
                int temp = *(arr+i);
                *(arr+i) = *(arr+j);
                *(arr+j) = temp;
            }
}
void sortDescending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (*(arr+i) < *(arr+j)) {
                int temp = *(arr+i);
                *(arr+i) = *(arr+j);
                *(arr+j) = temp;
            }
}

int main() {
    int *arr = NULL;
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tim kiem phan tu trong mang\n");
        printf("0. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1: {
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                arr = (int*)malloc(n * sizeof(int));

                printf("Nhap tung phan tu:\n");
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", (arr + i));
                }
                break;
            }

            case 2: {
                if (n == 0) { printf("Mang rong!\n"); break; }
                printf("Cac so chan: ");
                for (int i = 0; i < n; i++)
                    if (*(arr+i) % 2 == 0) printf("%d ", *(arr+i));
                printf("\n");
                break;
            }

            case 3: {
                if (n == 0) { printf("Mang rong!\n"); break; }
                printf("Cac so nguyen to: ");
                for (int i = 0; i < n; i++)
                    if (isPrime(*(arr+i))) printf("%d ", *(arr+i));
                printf("\n");
                break;
            }

            case 4: {
                if (n == 0) { printf("Mang rong!\n"); break; }
                reverseArray(arr, n);
                printf("Mang da duoc dao nguoc!\n");
                break;
            }

            case 5: {
                if (n == 0) { printf("Mang rong!\n"); break; }
                int c;
                printf("\n--- Sap xep ---\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Lua chon: ");
                scanf("%d", &c);

                if (c == 1) {
                    sortAscending(arr, n);
                    printf("Mang da duoc sap xep tang dan!\n");
                } else if (c == 2) {
                    sortDescending(arr, n);
                    printf("Mang da duoc sap xep giam dan!\n");
                } else {
                    printf("Khong hop le!\n");
                }
                break;
            }

            case 6: {
                if (n == 0) { printf("Mang rong!\n"); break; }
                int x, found = 0;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);

                for (int i = 0; i < n; i++)
                    if (*(arr+i) == x) {
                        printf("Tim thay %d tai vi tri %d\n", x, i);
                        found = 1;
                    }

                if (!found) printf("Khong tim thay!\n");
                break;
            }

            case 0:
                printf("Thoat chuong trinh!\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    free(arr);
    return 0;
}

