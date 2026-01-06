#include<stdio.h>
#include<sys/types.h>
#include<unistd.h>
int main(int argc,char *argv[])
{
	printf("PID of ex1.c=%d\n",getpid());
	char *args[]={"Hello","AJCE",NULL};
	execv("./ex2",args);
}
