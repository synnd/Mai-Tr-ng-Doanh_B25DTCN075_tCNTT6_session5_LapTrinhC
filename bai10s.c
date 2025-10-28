#include <stdio.h> 
 int main (){
 	 int so_kWh ;
 	 float phu_phi,tien_bac_thang,tien_dien ;
 	 int ho_tieu_dung ; 
	  printf ("Nhap vao so kWh ") ;
	  scanf ("%d",&so_kWh);
	  printf ("Loai ho tieu dung:\n 1: Ho gia dinh\n 2: Ho kinh doanh\n 3: Ho san xuat\n Nhap vao loai ho tieu dung:") ;
	  scanf("%d",&ho_tieu_dung);  
	  if (so_kWh<=0){
	  	printf ("So kWh khong hop le");
		  return 0; 
	  }
	   
	   if (so_kWh<=50 ){
	   	tien_bac_thang=1500*so_kWh; 
	   } else if (so_kWh<=100){
	   	tien_bac_thang=50*1500+(so_kWh-50)*2000; 
	   } else if (so_kWh<=200){
	   	tien_bac_thang = 50*1500 + 50*2000 + (so_kWh-100)*2500 ;
	   } else {
	   	tien_bac_thang= 50*1500 + 50*2000 + 50*2500 + (so_kWh-200)*3000 ;
	   } 
	   
		 if (ho_tieu_dung==1){
		 	phu_phi= 0.05 * tien_bac_thang ; 
		 } else  if (ho_tieu_dung==2){
		 	phu_phi= 0.1 * tien_bac_thang ; 
		 } else if  (ho_tieu_dung==3){
		 	phu_phi= 0.08 * tien_bac_thang ; 
		 } else {
		 	printf ("Ho tieu dung khong hop le "); 
		 	return 0; 
		 }  
		 
	 	 tien_dien = tien_bac_thang + phu_phi ;
		  printf ("Tien dien phai tra la: %.2f",tien_dien ); 
	 	
	 	return 0; 
	   } 
 	
 
