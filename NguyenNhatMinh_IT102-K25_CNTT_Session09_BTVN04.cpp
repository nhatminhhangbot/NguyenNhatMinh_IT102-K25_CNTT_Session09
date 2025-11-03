#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    float sum = 0, average;
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    average = sum / n;
    printf("Gia tri trung binh cua cac phan tu la: %.2f", average);
    return 0;
}
