#include<stdio.h>

int main(){
	int number=12345;
	int digit=number%10;
	printf("hang don vi la:%d\n",digit);
	int digit1=(number/10)%10;
	printf("hang chuc la:%d\n",digit1);
	int digit2=(number/100)%10;
	printf("hang tram la;%d\n",digit2);
	int digit3=(number/1000)%10;
	printf("hang nghin la:%d\n",digit3);
	int digit4=(number/10000)%10;
	printf("hang chuc nghin la:%d\n",digit4);
	
    	
	
	int daonguoc1= (digit*10)+digit1;
	printf("ket qua dao nguoc la:%d\n",daonguoc1);
	int daonguoc2=(daonguoc1*10)+digit2;
	printf("ket qua dao nguoc la:%d\n",daonguoc2);
	int daonguoc3=(daonguoc2*10)+digit3;
	printf("ket qua dao nguco la:%d\n",daonguoc3);
	int daonguoc4=(daonguoc3*10)+digit4;
	printf("sesult:%d\n",daonguoc4);

}

