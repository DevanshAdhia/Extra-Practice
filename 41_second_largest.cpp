#include<stdio.h>
int main() 
{
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    int a[100];
    for(int i=0;i<n;i++)
        scanf("%d",&a[i]);
    int largest=a[0],second=a[0];
    for(int i=1;i<n;i++) 
	{
        if(a[i]>largest) 
		{
            second=largest;
            largest=a[i];
        } 
		else if(a[i]>second && a[i]<largest) 
		{
            second=a[i];
        }
    }
    if(largest==second)
        printf("No second largest\n");
    else
        printf("Second largest: %d\n",second);
    return 0;
}
