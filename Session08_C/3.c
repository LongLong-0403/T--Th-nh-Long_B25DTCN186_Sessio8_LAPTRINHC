
6
#include<stdio.h>
int main(){ 
int n , i ; 
printf("nhap so luong pt:");  
scanf("%d",&n); 
int array[n]; 
for(i=0 ; i<n;i++){ 
	printf("array[%d] :",i+1); 
	scanf("\n%d",&array[i]); 	
}
	int max=array[0]; 
	for (i=0; i<n ; i++){ 
		if(array[i]>max){ 
			max = array[i]; }	
	}
	printf(" max= %d\n ",max); 
	
	int min=array[0]; 
	for(i=0 ;i<n;i++){ 
		if(array[i]<min){ 
			min = array[i]; 
		}
	}
	printf("min= %d",min); 



return 0 ; 
}
