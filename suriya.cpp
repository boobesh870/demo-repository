#include<stdio.h>
int muex=1,full=0,empty=3,x=0;main()
{
int n;
void procedure(); void consumer(); int wait(int);
int signal(int):
    printf("\1.procedure\n2.consumer\n3.exit\n");while(1)
{
printf("\nenter ur choice");scanf("%d"):
                switch(n)
                {
case 1:if((mutex==1)&&(empty!=0))procedure();n
else
printf("buffer is full\n");break;
case2:if((mutex==1)&&(full!=0))consumer();
else
printf("buffer is empty");break;
else
printf("buffer is empty"):break;
case 3:exit(0);
break;
}
}
}
int wait(int s)
{
 return(--s);
}
int signal(int s)
{
return(++s);
}
void producer()
{
 mutex=wait(mutex); ful=signal(full);empty=wait(empty);x++;
 printf("\n producer produces the items %d",x);mutex=signal(mutex);
}
void consumer()
{
     mutex=wait(mutex);full(full);empty=signal(empty):
                                                      printf("\n consumer the item %d",x)x--;
                                                      mutex=signal(mutex);
                                                      }
