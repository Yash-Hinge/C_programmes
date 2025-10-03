#include<stdio.h> 

int main()
{
 int Arr[] ={10 ,30,25,45,67} ;


 int*p=NULL ; 
 int*q =NULL ;

 p=&(Arr[1]) ;
 q=&(Arr[4]) ;

 // p + q ;/////////////// Not allowed /////////////////////
  
p=p+3 ; // ALLOWED //



printf("Data pointed by p is : %d\n ", *p) ;

 


    return 0;
}