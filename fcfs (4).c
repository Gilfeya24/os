#include<stdio.h>
int main()
{
	int n,b,cp,total=0;
	int i,j;
	//printf("enter the number of cylinder: ")
	//scanf("%d",&n);
	printf("enter the number of blocks request: ");
	scanf("%d",&b);
	int block[b];
	printf("enter the requests: ");
	for(i=0;i<b;i++)
	{
		scanf("%d",&block[i]);
	}
	printf("enter the current position: ");
	scanf("%d",&cp);
	int head=cp;
	
	for(i=0;i<b;i++)
	{
		if(block[i]>head)
		{
			total=total+(block[i]-head);
			head=block[i];
		}
		else
		{
			total=total+(head-block[i]);
			head=block[i];
		}
	}
	printf("total head movement is: %d\n",total);
}


	
