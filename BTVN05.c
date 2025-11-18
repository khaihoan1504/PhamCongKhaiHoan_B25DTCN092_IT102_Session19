#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int compareArrays(int *a, int *b, int n) {
	for (int i = 0; i < n; i++){
		if (*(a  + i) != *(b + i)) return 0;
	} return 1;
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
	printf("Mang b:\n");
	for (int i = 0; i < n; i++) {
		printf("b[%d] = ", i);
		scanf("%d", b + i);
	}

	if(compareArrays(a, b, n)) printf("Hai mang trung nhau !");
	else printf("Hai mang khac nhau !");

	return 0;

}

