#include<stdio.h>

int main(){
	int n,sum = 0;
	printf("nhap gia tri n");
	scanf("%d",&n);
	for(int i = 0;i <= n;i=i+1) {
		sum = sum + i;
	}
	printf("%d",sum);
	return 0;
}
