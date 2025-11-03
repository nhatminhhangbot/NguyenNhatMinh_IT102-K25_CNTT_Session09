#include <stdio.h>
#include <math.h>

int main() {
	int n, i;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d", &n);
	
	int arr[n];
	for(i = 0; i < n; i++) {
		printf("Nhap phan tu thu %d: ", i + 1);
		scanf("%d", &arr[i]);
	}
	int sum = 0;
	printf("\nCac so nguyen to trong mang la: ");
	for(i = 0; i < n; i++) {
		int isPrime = 1;
		if(arr[i] < 2) {
		isPrime = 0;
	} else {
		for(int j = 2; j <= sqrt(arr[i]); j++) {
            if(arr[i] % j == 0) {
            	isPrime = 0;
				break;	
			}
    	}
    }
    if(isPrime) {
    	printf("%d ", arr[i]); 
        sum += arr[i]; 
	}
	}
	printf("\nTong cac so nguyen to = %d \n", sum);
	return 0;
}
