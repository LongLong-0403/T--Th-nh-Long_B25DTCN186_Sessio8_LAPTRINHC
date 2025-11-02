#include<stdio.h>
int main(){ 
int i ,j , n , isPrime ; 

printf("nhap so pt cua mang:"); 
scanf("%d",&n);

int arr[n];  

for(i=0;i<n;i++){ 
printf("arr[%d]=",i+1); 
scanf("%d",&arr[i]); 
}
printf("mang sau khi nhap la:"); 
for(i=0;i<n;i++){
	printf("%d ",arr[i]); 
}
	
printf("\nso nguyen to:"); 
int temp , start=arr[0] , end=arr[n-1] ; 
if(start>end){ 
	temp=start ; 
	start= end ; 
	end=temp; 
}
for(i =start;i<=end;i++){ 
	if(i<2){ 
	continue; 
	}
	isPrime=1;
	for(j=2;j*j<=i;j++){ 
		if(i%j==0){ 
			isPrime=0 ; 
			break ; 
		}
	}
	if(isPrime){ 
	printf("%d ",i); 	
	}
}




return 0 ;
}
