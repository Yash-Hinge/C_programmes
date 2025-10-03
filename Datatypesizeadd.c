#include<stdio.h>

int main ()
{
 char cValue ='A' ;
 int  iValue = 90;
 float fValue =90.45f ;
 double dValue = 79.765875 ;
 
printf("size of Character is : %lu\n" , sizeof(cValue) );
 
printf("size of integer is: %lu \n ",sizeof(iValue) ) ;

 
printf("size of float is : %lu \n " ,sizeof(fValue) );

printf("size of double is : %lu \n " ,sizeof(dValue) ) ;

printf("Address of cValue is :%lu\n" ,&cValue) ;
printf("Address of iValue is :%lu \n " , &iValue );


printf("Address of fVAlue is %lu \n ", &fValue ) ;


printf("Address of dValue is : %lu \n" , &dValue ) ;







 


 
    return 0 ;
}