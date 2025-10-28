#include <stdio.h>
int main (){
	float   gia_giam;
	int tuoi ; 
		printf ("nhap vao tuoi cua ban ");
		scanf ("%d",&tuoi);
		if (tuoi<0||tuoi>121) {
			printf ("tuoi khong hop le "); 
			return 0; 
		} else {
			if (tuoi<=6){
				 gia_giam=100 ; 
			} else if (tuoi<=18){
				gia_giam = 50 ;
			} else if (tuoi<=60){
				gia_giam = 0 ; 
			} else 
			gia_giam = 70; 
			
		}
		float gia_ve= 20000-20000*gia_giam/100; 
		
		printf ("gia ve duoc giam: %.0f%%\n",gia_giam );
		printf ("gia ve phai tra:%.2f VND",gia_ve);
		return 0; 
} 
