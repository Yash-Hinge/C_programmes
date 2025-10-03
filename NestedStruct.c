#include<stdio.h> 

struct demo 
{
int i;
float f;


 } ;

 struct hello 
 {
int no ;
float marks ;
struct demo obj ;



 };

 int main () 
 {

printf("Size of hello is :%lu\n  ", sizeof(struct hello ) ) ;





    return 0;

 }