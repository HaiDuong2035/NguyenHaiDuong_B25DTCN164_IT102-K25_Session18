#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
void insertElement(int *arr, int *size, int value, int pos) {
    for (int i = *size; i > pos; i--) {
        *(arr + i) = *(arr + i - 1);
    }
    *(arr + pos) = value;
    (*size)++;
}
void deleteElement(int *arr, int *size, int pos) {
    for (int i = pos; i < *size - 1; i++) {
        *(arr + i) = *(arr + i + 1);
    }
    (*size)--;
}
void updateElement(int *arr, int size, int pos, int newValue) {
    *(arr + pos) = newValue;
}
void printArray(int *arr, int size) {
    if (size == 0) {
        printf("Mang rong\n");
        return;
    }
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}
int main() {
    int arr[100];
    int size = 0;
    int choice;
    do {
        printf("\nQuan ly danh sach so nguyen\n1. Them phan tu vao vi tri bat ky\n2. Xoa phan tu o vi tri bat ky\n3. Cap nhat gia tri tai vi tri bat ky\n4. Hien thi mang\n0. Thoat chuong trinh\nNhap lua chon cua ban: ");
        scanf("%d", &choice);

        if (choice == 1) {
            int value, pos;
            printf("Nhap gia tri muon them: ");
            scanf("%d", &value);
            printf("Nhap vi tri muon them (0 -> %d): ", size);
            scanf("%d", &pos);

            if (pos < 0 || pos > size) {
                printf("Vi tri khong hop le!\n");
            } else {
                insertElement(arr, &size, value, pos);
                printf("Da them thanh cong!\n");
            }
        }
        else if (choice == 2) {
            int pos;
            printf("Nhap vi tri muon xoa (0 -> %d): ", size - 1);
            scanf("%d", &pos);

            if (pos < 0 || pos >= size) {
                printf("Vi tri khong hop le!\n");
            } else {
                deleteElement(arr, &size, pos);
                printf("Da xoa thanh cong!\n");
            }
        }
        else if (choice == 3) {
            int pos, newValue;
            printf("Nhap vi tri muon cap nhat (0 -> %d): ", size - 1);
            scanf("%d", &pos);

            if (pos < 0 || pos >= size) {
                printf("Vi tri khong hop le!\n");
            } else {
                printf("Nhap gia tri moi: ");
                scanf("%d", &newValue);
                updateElement(arr, size, pos, newValue);
                printf("Da cap nhat thanh cong!\n");
            }
        }
        else if (choice == 4) {
            printArray(arr, size);
        }
        else if (choice == 0) {
            printf("Da thoat chuong trinh!\n");
        }
        else {
            printf("Lua chon khong hop le!\n");
        }
    } while (choice != 0);
    return 0;
}
