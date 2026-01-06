#include<stdio.h>
#include<fcntl.h>
#include<stdlib.h>
int main()
{
	int fd1=open("ajce.txt",O_RDONLY);
	if(fd1<0)
	{
		perror("c1");
		exit(1);
	}
	printf("opened the fd=%d\n",fd1);
	if(close(fd1)<0)
	{
		perror("c1");
		exit(1);
	}
	printf("closed the fd.\n");
	
}
	
