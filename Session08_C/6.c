#include <stdio.h>
int main(){ 
int i , n ; 
printf("nhap vao so phan tu:"); 
scanf("%d",&n); 
int array[n] ;
int size = n ;

for(i= 0; i<n; i++){
	printf("array[%d]=",i+1); 
	scanf("%d",&array[i]);	
		 
	}
 	if(size%2!=0){ 
 		n+=2 ;		
	 }else{ 
	 	n+=3;
	}
	
printf("nhap them phan tu:\n"); 
for(; i<n;i++){ 
printf("narray[%d]=",i+1); 
scanf("%d",&array[i]);
		 }
printf("mang moi:"); 
for(i=0;i<n;i++){ 
printf(" %d ",array[i]); 
		 }
	
	
return 0 ; 
}
