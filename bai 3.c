#include <stdio.h>

int sum(int a, int b){
	int sum = a + b;
	return sum;
}

int main(){
	int x, y;
	printf("nhap so thu nhat: ");
	scanf("%d", &x);
	printf("nhap so thu hai: ");
	scanf("%d", &y);
	
	int kq = sum(x, y);
	printf("sum = %d\n", kq);
	
	return 0;
}

