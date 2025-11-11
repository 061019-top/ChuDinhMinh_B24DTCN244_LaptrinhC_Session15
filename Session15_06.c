#include <stdio.h>

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int tam = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tam;
            }
        }
    }
}

int main() {
    int mang[] = {5, 2, 9, 1, 7};
    int kichThuoc = sizeof(mang) / sizeof(mang[0]);

    bubbleSort(mang, kichThuoc);

    printf("Mang sau khi sap xep tang dan:\n");
    for (int i = 0; i < kichThuoc; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    return 0;
}
