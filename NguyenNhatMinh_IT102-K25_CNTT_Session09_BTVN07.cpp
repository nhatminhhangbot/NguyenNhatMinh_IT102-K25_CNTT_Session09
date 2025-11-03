#include <stdio.h>

int main() {
	int n, i, j;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d", &n);
	
	int arr[n];
	for(i = 0; i < n; i++) {
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	i = 0;
	j = n - 1;
	while(i < j) {
	int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
	}
	printf("Mang sau khi dao nguoc la: ");
	for(i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	return 0;
}
