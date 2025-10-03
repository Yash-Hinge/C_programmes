#include<stdio.h> 

struct demo 
{
int i ;
float f;
int j ;



} ;



int main ()
{

    struct demo obj ;
   struct demo*p =&obj ;

   p->i =21 ;
   p->f = 34.67;
   p->j= 45;

printf("%d\n ", p->i ) ;
printf("%f \n ", p->f ) ;
printf("%d \n ", p-> j ) ;
 









    return 0;

}