#include <stdio.h>

int main() {
    int n, i, x;
    int arr[n];
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);
    
    printf("Nhap cac phan tu trong mang:\n");
    for(i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("Nhap gia tri x can tim: ");
    scanf("%d", &x);
    
    int found = 0; 
    for(i = 0; i < n; i++) {
        if(arr[i] == x) {
            printf("Tim thay %d tai vi tri arr[%d] (vi tri thu %d).\n", x, i, i+1);
            found = 1;
        }
    }
    if(!found) {
        printf("Khong tim thay %d trong mang.\n", x);
    }
    return 0;
}
