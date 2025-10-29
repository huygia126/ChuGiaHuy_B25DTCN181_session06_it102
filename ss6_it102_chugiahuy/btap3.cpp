#include<stdio.h>

int main(){
	int n,sum = 0;
	printf("nhap gia tri n");
	scanf("%d",&n);
	if(n > 0) { 
	
	for(int i = 0;i <= n;i=i+1) {
		sum = sum + i;
	}
	} else {
		printf("khong hop le");
	}
	printf("%d",sum);
	return 0;
}
