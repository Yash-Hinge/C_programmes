#include<stdio.h> 

int main()
{
 int Arr[] ={10 ,30,25,45,67} ;


 int*p=NULL ; 
 int*q =NULL ;

 p=&(Arr[1]) ;
 q=&(Arr[4]) ;

printf("result of subtraction is : %ld \n ", q-p ) ; // allowed 

 q = q-2 ;
printf("Data pointed by q is : %d \n  ", *q) ;

    return 0;
}   