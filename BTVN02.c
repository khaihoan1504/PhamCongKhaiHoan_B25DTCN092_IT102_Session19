#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

void countEvenOdd(int *a, int n, int *even, int *odd){
	*even = 0;
	*odd = 0;
	for (int i = 0; i < n; i++) {
		if (*(a + i) % 2 == 0) {
			(*even)++;
		} else (*odd)++;
	}
}

int main(){

	int n;
	printf("Nhap so luong phan tu co trong mang: ");
	scanf("%d", &n);
	int a[n];
	for (int i = 0; i < n; i++) {
		printf("a[%d] = ", i);
		scanf("%d", a + i);
	}
	int even = 0, odd = 0;
	countEvenOdd(a, n, &even, &odd);
	
	printf("So phan tu chan: %d, so phan tu le: %d", even, odd);

	return 0;

}

