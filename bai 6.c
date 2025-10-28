#include <stdio.h>

int main (){
	float  a,b,ket_qua;
	char  toan_tu;
	printf ("nhap vao a ");
	scanf ("%f",&a);
	printf ("nhap vao b ");
	scanf ("%f",&b);
	printf ("nhap vao toan tu (+,-,*,/)");
	scanf (" %c",&toan_tu) ;
	
	switch (toan_tu) {
		case '+':
		ket_qua=a+b;
		printf ("ket qua :%.2f",ket_qua);
		break ;
		case '-':
		ket_qua=a-b;
		printf ("ket qua :%.2f",ket_qua);
		break ;
		case '*':
		ket_qua=a*b;
		printf ("ket qua :%.2f",ket_qua);
		break ;
		case '/':
		if (b==0){
			printf ("khong the chia cho 0"); 
		}else {
		 
		ket_qua=a/b;
		printf ("ket qua :%.2f",ket_qua);}
		break ;
		default :
		printf ("Toan tu khong hop le ");
		 
	} 
	return 0 ;
} 
