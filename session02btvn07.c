#include<stdio.h>

int main(){
	int number=12345;
	int digit1=number%10;
	printf("digit1:%d\n",digit1);
	int digit2=(number/10)%10;
	printf("digit2:%d\n",digit2);
    int digit3=(number/100)%10;
    printf("digit3:%d\n",digit3);
    int digit4=(number/1000)%10;
    printf("digit4:%d\n",digit4);
    int digit5=(number/10000)%10;
    printf("digit5:%d\n",digit5);
	int sum= digit1 + digit2 + digit3 + digit4 + digit5;
	printf("ket qua tong so bang:%d\n,sum);
}
