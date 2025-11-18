#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int findMax(int *a, int n){
	int max = *(a + 0);
	for (int i = 0; i < n; i++) {
		if (*(a + i) > max) {
			max = *(a + i);
		}
	} return max;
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
	
	int max = findMax(a, n);
	printf("Phan tu lon nhat trong mang la: %d", max);

	return 0;

}

