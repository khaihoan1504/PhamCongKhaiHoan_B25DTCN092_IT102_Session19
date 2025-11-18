#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int countValue(int *a, int n, int x){
	int count = 0;
	for (int i = 0; i < n; i++) {
		if (*(a + i) == x) {
			count++;
		}
	} return count++;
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
	int x;
	printf("Nhap gia tri can tim: ");
	scanf("%d", &x);
	
	int dem = countValue(a, n, x);
	printf("So lan xuat hien cua phan tu %d la %d", x, dem);

	return 0;

}

