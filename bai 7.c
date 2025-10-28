#include <stdio.h>
int main (){
	char c;
	printf ("Nhap vao 1 ki tu: ") ;
	scanf ("%c",&c);
	 if (c>='a'&&c<='z'){
	 	char hoa=c-32;
		 printf ("Chu hoa tuong ung la : %c\n",hoa ); 
	 } else if (c>='A'&&c<='Z'){
	 	char thuong =c+32 ;
	 	printf ("Chu thuong tuong ung la : %c\n",thuong); 
	 } else {
	 	printf ("khong phai chu cai hop le "); 
	 } 
	 return 0; 
}
