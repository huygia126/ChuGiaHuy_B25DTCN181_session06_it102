#include<stdio.h>
int main(){
	int a,b,k=1,h=1;
	printf("moi ban nhap gia tri a va b: ");
	scanf("%d%d",&a,&b);
	if(a>b){
		int c=a;
		a=b;
		b=c;
	}	 
	for(k;k<=a;k++){
		if(a%k==0 && b%k==0){
			h=k;
		}
	}
	printf("boi chung nho nhat cua 2 so la: %d",(a*b)/h);
}
