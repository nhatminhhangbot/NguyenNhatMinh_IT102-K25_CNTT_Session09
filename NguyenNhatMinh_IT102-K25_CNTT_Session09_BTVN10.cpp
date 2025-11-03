#include <stdio.h>

int main() {
	int arr[8] = {1, 5, 2, 3, 23, 5, 1, 2};
	int freq[8];
	
	for (int i = 0; i < 8; i++) {
        freq[i] = 1;
    }
    for (int i = 0; i < 8; i++) {
        if (freq[i] != 0) {
            for (int j = i + 1; j < 8; j++) {
                if (arr[i] == arr[j]) {
                    freq[i]++;
                    freq[j] = 0; 
                }
            }
        }
    }
    int max = freq[0];
    for (int i = 1; i < 8; i++) {
        if (freq[i] > max) {
            max = freq[i];
        }
    }
    printf("Cac phan tu co cung so lan xuat hien lon nhat la: ");
    for (int i = 0; i < 8; i++) {
        if (freq[i] == max) {
            printf("%d ", arr[i]);
        }
    }
	return 0;
}
