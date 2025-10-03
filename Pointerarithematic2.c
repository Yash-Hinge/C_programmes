#include<stdio.h> 

int main()
{
 int Arr[] ={10 ,30,25,45,67} ;


 int*p=NULL ;
 int*q =NULL ;

 p=&(Arr[1]) ;
 q=&(Arr[4]) ;

 printf("data fetched by p is : %d\n ", *p) ; //30

 printf("data fetched by q is : %d\n", *q) ; //67 

p++;
q--;

printf("data fetched by p is : %d\n ", *p) ; //25

 printf("data fetched by q is : %d\n", *q) ; //45




    return 0;
}