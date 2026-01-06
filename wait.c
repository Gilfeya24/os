#include<unistd.h>
#include<sys/types.h>
#include<stdio.h>
#include<sys/wait.h>
int main()
{
	pid_t pid;
	pid=fork();
	if(pid==0)
	{
		sleep(5);
		printf("I am child having id %d\n",getpid());
		printf("My parent's id is %d\n",getpid());
	}
	else if(pid>0)
	{
		wait(NULL);
		printf("I am parent having id %d \n",getpid());
	}
	else
	{
		printf("error\n");
	}
}
		
	
