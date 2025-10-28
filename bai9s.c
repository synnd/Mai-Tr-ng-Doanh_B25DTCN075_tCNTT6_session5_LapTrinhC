#include <stdio.h>

int main (){
	float he_so_luong,phu_cap,thuong  ;
	int so_ngay_cong; 
	int chuc_vu ;
	printf ("Nhap vao he so luong ");
	scanf ("%f",&he_so_luong);
	printf ("Nhap vao so ngay cong ") ;
	scanf ("%d",&so_ngay_cong) ; 
	printf ("Cac chuc vu:\n 1: Nhan vien\n 2: To truong\n 3: Quan ly\n Nhap vao chuc vu ");
	scanf ("%d",&chuc_vu) ;
	
	if (he_so_luong <= 0) {
        printf("He so luong phai lon hon 0!\n");
        return 0;
    }
    if (so_ngay_cong <= 0) {
        printf("So ngay cong phai lon hon 0!\n");
        return 0;
    }

	 
	if (so_ngay_cong>26){
		thuong=(so_ngay_cong-26)*200000; 
	} else {
		thuong = 0; 
	}
	
	if(chuc_vu==1){
		phu_cap=500000; 
	} else if (chuc_vu==2){
		phu_cap=1000000; 
	} else if (chuc_vu==3) {
		phu_cap=2000000; 
	} else  {
		printf ("Chuc vu khong hop le "); 
		return 0; 
	}
 float luong = so_ngay_cong*160000*he_so_luong + phu_cap + thuong  ;
 printf ("Luong nhan duoc la : %.2f VND",luong ) ;

	
	return 0; 
	
} 
