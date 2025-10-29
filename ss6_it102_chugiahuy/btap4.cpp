#include<stdio.h>

int main(){
	int n,result;
		printf("nhap gia tri n");
		scanf("%d",&n);
	if(n > 10 || n < 0) {
		printf("khong hop le");
		return 0;
	} 
	for(int i = 1; i <= 10; i++ ){
		 result = n * i;
		 printf("%d x %d = %d\n",n,i,result);
	}
	
	return 0;
}
