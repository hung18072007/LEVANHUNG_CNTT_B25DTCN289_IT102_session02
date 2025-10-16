#include<stdio.h>

int main(){
	int a,b;
	float c;
	scanf("%d%d%f",&a,&b,&c);
	float tong1=a+b+c;
	int tong2 =a+b+(int)c;
	printf("tong bang:%.2f",tong1);
	printf("\n tong bang:%d",tong2);
	
	
}
