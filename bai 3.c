#include <stdio.h>
int main (){
	float  diem_tb;
	printf ("Nhap vao diem trung binh");
	scanf ("%f",&diem_tb);
	if (diem_tb<0||diem_tb>10){
		printf ("diem khong hop le"); 
	} else {
		if (diem_tb>=8){
		printf ("Hoc luc gioi \n"); 
		} 
		else if (diem_tb>=6.5){
			printf ("Hoc luc kha \n"); 
		}
		else if (diem_tb>=5){
			printf ("hoc luc trung binh ") ;
		} else {
			printf ("Hoc luc yeu"); 
		}  
	} 
} 
