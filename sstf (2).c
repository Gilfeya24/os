#include<stdio.h>
#include<stdlib.h>
int main()
{	
	int n,cp,mov;
	int i,j,k;
	printf("enter the current position: ");
	scanf("%d",&cp);
	
	printf("enter the number of request: ");
	scanf("%d",&n);
	
	int req[n],a[n],index[n];
	printf("enter the request: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&req[i]);
	}
	mov=0;
	int cp1=cp;
	j=0;
	int min;
	for(k=0;k<n-1;k++)
	{
		int minindex=-1;
		int mindistance=9999;
		
		for(i=0;i<n-1;i++)
		{
			if(req[i]!=999&&abs(cp-req[i])<mindistance)
			{
				mindistance=abs(cp-req[i]);
				minindex=i;
			}
		}
		
		a[j]=req[minindex];
		req[minindex]=999;
		if(k==0)
		{
			mov+=abs(cp1-a[0]);
		}
		else
		{
			mov+=abs(a[k]-a[k-1]);
		}
	}
		
	
	printf("the sequence is: ");
	for( i=0;i<n;i++)
	{
		printf("%d  ",a[i]);
	}
	printf("\n");
	mov=mov+abs(cp1-a[0]);
	for(i=1;i<n-1;i++)
	{
		mov=mov+abs(a[i]-a[i-1]);
	}
	printf("The total head movement is: %d\n",mov);
	
}
			
	
	
			
		
	
