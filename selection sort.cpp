/* write a c program to perform selection sort*/
#include<stdio.h>
int main(){
	int min,n,i,j,temp;
	printf("enter the size of array:");
	scanf("%d",&n);
	int arr[n];
	printf("enter the array elements:");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	for(i=0;i<n-1;i++){
		min=i;
		for(j=(i+1);j<n;j++){
			if(arr[j]<arr[min]){
				min=j;
			}
		}
		temp=arr[i];
		arr[i]=arr[min];
		arr[min]=temp;
	}
	printf("Array after performing sorting:\n");
	for(i=0;i<n;i++){
		printf("%d,",arr[i]);
	}
	return 0;
}
