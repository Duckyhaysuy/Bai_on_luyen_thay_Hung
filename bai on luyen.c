#include <stdio.h>
#define MAX 100

void inputArray(int *a, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", a + i); 
    }
}

void outputArray(int *a, int n) {
    printf("Danh sach phan tu: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }
    printf("\n");
}

void insertAtPos(int *a, int *n, int pos, int value) {
    for (int i = *n; i > pos; i--) {
        *(a + i) = *(a + i - 1);
    }
    *(a + pos) = value;
    (*n)++;
}

void deleteAtPos(int *a, int *n, int pos) {
    for (int i = pos; i < *n - 1; i++) {
        *(a + i) = *(a + i + 1);
    }
    (*n)--;
}

void updateAtPos(int *a, int n, int pos, int value) {
    *(a + pos) = value;
}

int main() {
    int arr[MAX], n = 0;
    int choice;

    do {
        printf("\n+--- Chuong trinh quan ly danh sach so nguyen ---+\n");
        printf("|--------------------- MENU ---------------------|\n");
        printf("| 1. Khoi tao mang ban dau                       |\n");
        printf("| 2. Hien thi danh sach phan tu                  |\n");
        printf("| 3. Chen them 1 so vao vi tri nhap vao          |\n");
        printf("| 4. Xoa theo vi tri                             |\n");
        printf("| 5. Cap nhat gia tri theo vi tri                |\n");
        printf("| 6. Thoat chuong trinh                          |\n");
        printf("+------------------------------------------------+\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            inputArray(arr, &n);
            break;

        case 2:
            if (n == 0) printf("Mang rong!\n");
            else outputArray(arr, n);
            break;

        case 3: {
            int pos, value;
            if (n >= MAX) {
                printf("Mang day, khong the chen!\n");
                break;
            }
            printf("Nhap vi tri chen (0 -> %d): ", n);
            scanf("%d", &pos);
            if (pos < 0 || pos > n) {
                printf("Vi tri khong hop le!\n");
                break;
            }
            printf("Nhap gia tri can chen: ");
            scanf("%d", &value);
            insertAtPos(arr, &n, pos, value);
            printf("Chen thanh cong!\n");
            break;
        }

        case 4: {
            int pos;
            if (n == 0) {
                printf("Mang rong, khong the xoa!\n");
                break;
            }
            printf("Nhap vi tri can xoa (0 -> %d): ", n - 1);
            scanf("%d", &pos);
            if (pos < 0 || pos >= n) {
                printf("Vi tri khong hop le!\n");
                break;
            }
            deleteAtPos(arr, &n, pos);
            printf("Xoa thanh cong!\n");
            break;
        }

        case 5: {
            int pos, value;
            if (n == 0) {
                printf("Mang rong!\n");
                break;
            }
            printf("Nhap vi tri can cap nhat (0 -> %d): ", n - 1);
            scanf("%d", &pos);
            if (pos < 0 || pos >= n) {
                printf("Vi tri khong hop le!\n");
                break;
            }
            printf("Nhap gia tri moi: ");
            scanf("%d", &value);
            updateAtPos(arr, n, pos, value);
            printf("Cap nhat thanh cong!\n");
            break;
        }

        case 6:
            printf("Thoat chuong trinh...\n");
            break;

        default:
            printf("Lua chon khong hop le!\n");
        }

    } while (choice != 6);

    return 0;
}

