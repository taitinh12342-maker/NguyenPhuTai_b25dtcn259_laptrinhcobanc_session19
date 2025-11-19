#include <stdio.h>
#include <stdlib.h>

// Hàm hi?n th? m?ng b?ng con tr?
void displayArray(int *arr, int n) {
    int *p = arr;
    for (int i = 0; i < n; i++) {
        printf("%d ", *(p + i));
    }
    printf("\n");
}

// Hàm tính t?ng b?ng con tr?
int sumArray(int *arr, int n) {
    int sum = 0;
    int *p = arr;
    for (int i = 0; i < n; i++) {
        sum += *(p + i);
    }
    return sum;
}

// Hàm tìm ph?n t? l?n nh?t b?ng con tr?
int findMax(int *arr, int n) {
    int max = *arr;
    int *p = arr;

    for (int i = 0; i < n; i++) {
        if (*(p + i) > max)
            max = *(p + i);
    }
    return max;
}

int main() {
    int n = 0;
    int arr[100];
    int choice;

    do {
        printf("\n============= MENU ================\n");
        printf("1. Nhap so phan tu va cac phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Moi ban chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;

            case 2:
                if (n == 0)
                    printf("Mang chua duoc nhap!\n");
                else {
                    printf("Cac phan tu trong mang: ");
                    displayArray(arr, n);
                }
                break;

            case 3:
                printf("Do dai mang la: %d\n", n);
                break;

            case 4:
                printf("Tong cac phan tu la: %d\n", sumArray(arr, n));
                break;

            case 5:
                printf("Phan tu lon nhat la: %d\n", findMax(arr, n));
                break;

            case 6:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 6);

    return 0;
}

