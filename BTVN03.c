#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

float average(int *a, int n){
	float sum = 0;
	for (int i = 0; i < n; i++) {
		sum += *(a + i);
	}
	return sum / n;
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
	
	int tB = average(a, n);
	printf("Trung binh cong cua cac phan tu trong mang la: %d", tB);

	return 0;

}

