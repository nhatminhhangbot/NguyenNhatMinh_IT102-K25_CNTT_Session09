#include <stdio.h>

int main() {
	int arr[8] = {1, 5, 2, 3, 23, 5, 1, 2};
	int maxCount = 0, mostFreq = arr[0];

    for(int i = 0; i < 8; i++) {
        int count = 0;
        for(int j = 0; j < 8; j++) {
            if(arr[j] == arr[i])
                count++;
        }
        if(count > maxCount) {
            maxCount = count;
            mostFreq = arr[i];
        }
    }
    printf("Phan tu co so lan xuat hien nhieu nhat la: %d", mostFreq);
	return 0;
}
