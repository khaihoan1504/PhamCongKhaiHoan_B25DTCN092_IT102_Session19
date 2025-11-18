#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

void copyArray(int *a, int *b, int n){
	for (int i = 0; i < n; i++) {
		*(b + i) = *(a + i);
	}
}

int main(){

	int n;
	printf("Nhap so luong phan tu co trong mang: ");
	scanf("%d", &n);
	int a[n], b[n];
	printf("Mang a:\n");
	for (int i = 0; i < n; i++) {
		printf("a[%d] = ", i);
		scanf("%d", a + i);
	}
	printf("Mang a da sao chep vao mang b !\nMang b: ");
	copyArray(a, b, n);
	for (int i = 0; i < n; i++) {
		printf("%d ", *(b + i));
	}

	return 0;

}

