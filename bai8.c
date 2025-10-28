#include <stdio.h>
 int main (){
 	float  m3,so_tien ;
	 printf ("nhap vao so met khoi nuoc tieu thu ");
	 scanf ("%f",&m3);
	 if  (m3<0){
	 	printf  ("so met khoi khong hop le ");
	 	return 0; 
	 } else {
	 	if (m3<=10){
	 		so_tien= m3*6000; 
		 } else if (m3<=20){
		 	so_tien = 10*6000 + (m3-10)*7000;	  
		 } else if (m3<=30){
		 	so_tien=10*6000+10*7000+(m3-20)*8500 ;
		 } else {
		 	so_tien=10*6000+10*7000+10*8500 + (m3-30)*10000; 
		 } 
		  
	 } 
	 printf ("So tien phai tra la: %.2f VND",so_tien );
	 return 0; 
 } 
