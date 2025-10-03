#include<stdio.h>

int main()
{
   int Arr[4] ={10,30,40,60} ;
   int Brr[3] ;
   Brr[2]=30 ;
   Brr[0]=10;
   Brr[1]=54 ;
   printf("%d\n",Arr[0] ) ;
   printf("%d\n",Arr[1]) ;

   printf("%d\n ", Brr[1] ) ;
   printf("%d\n", Brr[2] ) ;
   

    return 0;

}