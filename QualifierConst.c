#include<stdio.h> 
 
int main ()
{
   int ino1 = 10;
   const int ino2 = 20 ;
   // below lines generate errors in line 8 and 9 as we have declared ino2 as const and it cannot br reinitialized 
   
   ino1++; // ino1=ino1+1 ;
   ino2++ ;//ino2=ino2+1 ';

    
ino2=30 ;

    







    return 0 ;

}