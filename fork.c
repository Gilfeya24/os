#include<stdio.h>
#include<sys/types.h>
#include<unistd.h>
int main()
{
  pid_t q;
  q=fork();
  if(q<0)
  {
    printf("error\n");
  }
  else if(q==0)
  {
    printf("i am child having id %d\n",getpid());
    printf("my parent s id %d\n",getpid());
  }
  else
  {
    printf("i am parent having id %d\n",getpid());
    printf("my child id is %d\n",q);
  }
}
