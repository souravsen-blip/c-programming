/*w.a.p to perform linear search*/ 

#include<stdio.h>
int main(){
	int n,i,key,found=0,arr[50];
	printf("enter the size of array:");
	scanf("%d",&n);
	printf("enter the elements:\n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);		
	}
	printf("enter the numbers to be searched \n");
         scanf("%d",&key);
	for(i=0;i<n;i++){
		if(arr[i]==key){
			found=1;
		}
	}
	if(found==1){
		printf(" yes the number is  present");
	}
	else{
	printf("no number is not present");
}
	return 0;
}
