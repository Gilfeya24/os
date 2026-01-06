#include<stdio.h>
#include<sys/types.h>
#include<unistd.h>
int main(int argc,char *argv[])
{
	printf("we are in ex2.c\n");
	printf("PID of ex2.c = %d \n",getpid());
	printf("%s\n %s\n",argv[0],argv[1]);
	return 0;
}
