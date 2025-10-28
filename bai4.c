#include <stdio.h>
int main (){
 float  thue,thu_nhap,thue_suat ;
 
	printf ("Nhap vao thu nhap ca nhan(trieu dong) ");
	scanf ("%f",&thu_nhap);
if (thu_nhap<0){
	printf ("Thu nhap khong hop le ");
	return 0; 
} 
	else if (thu_nhap<=5){
	thue_suat=5; 
}   else if (thu_nhap<=10){
	thue_suat=10;
 
}   else{
	thue_suat=15; 

} 
thue=thu_nhap*((thue_suat)/100);
    printf("Thue suat ap dung: %.0f%%\n", thue_suat);
    printf("Thue thu nhap phai dong: %.2f trieu dong\n", thue);
return 0; 
}
