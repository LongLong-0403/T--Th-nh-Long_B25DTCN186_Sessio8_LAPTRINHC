#include<stdio.h>
int main(){ 
int i , n ; 

printf("nhap vao so phan tu cua mang:"); 
scanf("%d",&n); 
int array[n]; 

for(i=0;i<n;i++){  
	do{
		printf("array[%d]=",i+1); 
		scanf("%d",&array[i]); 
		if(array[i]%2==0){ 
			printf("vui long nhap lai:\n");} 
		}while(array[i]%2==0);
}
		 
	printf("mang cac so le la\n"); 
	for (i=0 ;i<n;i++){ 
		printf("%d ",array[i]); 
	}
		
	

return 0 ; 
}
