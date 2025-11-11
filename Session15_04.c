#include <stdio.h>

int tongMang(int arr[], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += arr[i];
    }
    return tong;
}

int main() {
    int mang[] = {5, 8, 12, -3, 7};
    int kichThuoc = sizeof(mang) / sizeof(mang[0]);
    int ketQua = tongMang(mang, kichThuoc);
    printf("Tong cac phan tu trong mang la: %d\n", ketQua);
    return 0;
}
