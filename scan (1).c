#include<stdio.h>
#include<stdlib.h>
int main()
{
	int cp,n,initial,size,move,total;
	int i,j,temp;
	printf("enter the number of request: ");
	scanf("%d",&n);
	int req[n];
	printf("enter the request queue: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&req[i]);
	}
	printf("enter the initial head position: ");
	scanf("%d",&initial);
	printf("enter the total head size: ");
	scanf("%d",&size);
	printf("enter the head movement direction (1 for high and 0 for low): ");
	scanf("%d",&move);
	total=0;
	for(i=0;i<n-1;i++)
	{
		for(j=i+1;j<n;j++)
		{
			if(req[i]>req[j])
			{
				temp=req[i];
				req[i]=req[j];
				req[j]=temp;
			}
		}
	}
	int index=0;
	for(i=0;i<n;i++)
	{
		if(req[i]>initial)
		{	
			index=i;
			break;
		}
	}
	
	if(move==1)
	{
		for(i=index;i<n;i++)
		{
			total=total+abs(req[i]-initial);
			initial=req[i];
		}
		total=total+abs(size-1-initial);
		initial=size-1;
		for (i = index - 1; i >= 0; i--)
		 {
           		 total+= abs(req[i] - initial);
            		initial = req[i];
            	}
        }
        else if(move==0)
        {
        	for (int i = index - 1; i >= 0; i--) 
        	{
            		total+= abs(req[i] - initial);
            		initial = req[i];
            	}
            	  total+= abs(0 - initial);
       		  initial = 0;
       		   for (int i = index; i < n; i++)
       		    {
            		total+= abs(req[i] - initial);
          		  initial = req[i];
      		  }
 	  }
 	  printf("Total head movement: %d\n", total);
}
		
			
				
				
		
	
	
	
