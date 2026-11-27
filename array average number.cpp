#include<stdio.h>
int main(){
	int n,i,sum=0,a[100];
	float avg;
	printf("enter the size of an array");
	scanf("%d",&n);
	printf("Enter the elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum=sum+a[i];
    }
    avg= (float)sum /n;
    printf("average=%2f",avg);
    return 0;
}

	
