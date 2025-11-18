#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

void input(int **a, int *n){
	printf("Nhap so phan tu: ");
	scanf("%d", n);
	*a = (int*)malloc((*n) * sizeof(int));
	for (int i = 0; i < *n; i++) {
		printf("a[%d] = ", i);
		scanf("%d", *(a) + i);
	}
}

void print(int *a, int n){
	printf("Mang hien tai: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", a[i]);
	}
	printf("\n");
}

int summ(int *a, int n) {
	int sum = 0;
	for (int i = 0; i < n; i++) {
		sum += *(a + i);
	} return sum;
}

int findMax(int *a, int n){
	int max = *(a + 0);
	for (int i = 0; i < n; i++) {
		if (*(a + i) > max) {
			max = *(a + i);
		}
	} return max;
}


int main(){

	int choice;
	int *a = NULL, n = 0;
	int sum, max;

	while (1) {
		printf("MENU\n");
		printf("1. Nhap vao so phan tu va tung phan tu\n");
		printf("2. Hien thi cac phan tu trong mang\n");
		printf("3. Tinh do dai mang\n");
		printf("4. Tinh tong cac phan tu trong mang\n");
		printf("5. Hien thi phan tu lon nhat\n");
		printf("0. Thoat\n");
		printf("Moi ban nhap lua chon: ");
		scanf("%d", &choice);

		switch (choice) {
			case 1:{
				input(&a, &n);
				break;
			}
			case 2:{
				if (a == NULL) {
					printf("Mang rong ! Hay nhap mang truoc\n");
					break;
				}
				print(a, n);
				break;
			}
			case 3:{
				if (a == NULL) {
					printf("Mang rong ! Hay nhap mang truoc\n");
					break;
				}
				printf("Do dai cua mang la: %d\n", n);
				break;
			}
			case 4:{
				sum = 0;
				sum = summ(a, n);
				printf("Tong cac phan tu co trong mang la: %d\n", sum);
				break;
			}
			case 5:{
				max = findMax(a, n);
				printf("Phan tu lon nhat trong mang la: %d\n", max);
				break;
			} 
			case 0: {
				return 0;
				break;
			}
		}
	}
	
	return 0;

}

