/*write a c program to find the largest number within an array*/
#include<stdio.h>
int main(){
	int  a[100],n,i,min;
	printf("enter the size of an array");
	scanf("%d",&n);
    printf("Enter the elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    min=a[0];
    for(i=1; i< n; i++)
    {
        if(a[i]<min)
        {
            min=a[i];
        }
    }
    printf("smallest=%d", min);

    return 0;
}

	
