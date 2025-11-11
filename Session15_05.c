#include <stdio.h>

void timPhanTuPhoBien(int arr[], int n, int *giaTri, int *soLan) {
    int maxDem = 0;
    int phanTu = arr[0];

    for (int i = 0; i < n; i++) {
        int dem = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                dem++;
            }
        }
        if (dem > maxDem) {
            maxDem = dem;
            phanTu = arr[i];
        }
    }

    *giaTri = phanTu;
    *soLan = maxDem;
}

int main() {
    int mang[] = {3, 5, 2, 3, 7, 3, 5, 2, 3};
    int kichThuoc = sizeof(mang) / sizeof(mang[0]);
    int giaTri, soLan;

    timPhanTuPhoBien(mang, kichThuoc, &giaTri, &soLan);
    printf("Phan tu xuat hien nhieu nhat la: %d (xuat hien %d lan)\n", giaTri, soLan);

    return 0;
}
