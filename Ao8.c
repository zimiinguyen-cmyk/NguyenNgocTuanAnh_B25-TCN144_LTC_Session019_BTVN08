#include <stdio.h>

int inputArray(int *arr, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", arr + i);
    }
    return 1;
}

int printEven(int *arr, int n) {
    printf("Cac so chan: ");
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
    return 1;
}

int isPrime(int x) {
    if (x < 2) return 0;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return 0;
    }
    return 1;
}

int printPrime(int *arr, int n) {
    printf("Cac so nguyen to: ");
    for (int i = 0; i < n; i++) {
        if (isPrime(*(arr + i)) == 1) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
    return 1;
}

int reverseArray(int *arr, int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        int tmp = *(arr + left);
        *(arr + left) = *(arr + right);
        *(arr + right) = tmp;
        left++;
        right--;
    }
    return 1;
}

int sortAscending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) > *(arr + j)) {
                int t = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = t;
            }
        }
    }
    return 1;
}

int sortDescending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) < *(arr + j)) {
                int t = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = t;
            }
        }
    }
    return 1;
}

int searchElement(int *arr, int n) {
    int x, found = 0;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    }

    if (found == 0) {
        printf("Khong tim thay %d trong mang\n", x);
    }

    return 1;
}

int main() {
    int arr[100], n = 0;
    int choice, sub;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap mang\n");
        printf("2. In cac so chan\n");
        printf("3. In cac so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tim kiem phan tu\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                inputArray(arr, &n);
                break;

            case 2:
                if (n == 0) printf("Mang chua duoc nhap!\n");
                else printEven(arr, n);
                break;

            case 3:
                if (n == 0) printf("Mang chua duoc nhap!\n");
                else printPrime(arr, n);
                break;

            case 4:
                if (n == 0) printf("Mang chua duoc nhap!\n");
                else {
                    reverseArray(arr, n);
                    printf("Mang da duoc dao nguoc!\n");
                }
                break;

            case 5:
                if (n == 0) printf("Mang chua duoc nhap!\n");
                else {
                    printf("\n--- MENU SAP XEP ---\n");
                    printf("1. Tang dan\n");
                    printf("2. Giam dan\n");
                    printf("Lua chon: ");
                    scanf("%d", &sub);

                    if (sub == 1) {
                        sortAscending(arr, n);
                        printf("Da sap xep tang dan!\n");
                    } else if (sub == 2) {
                        sortDescending(arr, n);
                        printf("Da sap xep giam dan!\n");
                    } else {
                        printf("Lua chon khong hop le!\n");
                    }
                }
                break;

            case 6:
                if (n == 0) printf("Mang chua duoc nhap!\n");
                else searchElement(arr, n);
                break;

            case 7:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 7);

    return 0;
}
