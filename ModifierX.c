#include<stdio.h>

int main ()
{
int i=10 ;// 31 bits 
int j=-10 ;//31 bits  
int k=+10 ;//31 bits  

signed int a=10 ;// 31 bits 
signed int b=-10 ;// 31 bits 
signed int c=+10 ;// 31 bits 


unsigned int x=10;// 32 bits used 
unsigned int y=+10 ;// 32 bits 
unsigned int z=-10 ;// 32 bits


printf("%d\n", x ) ;
printf("%d\n", y) ;
printf("%d\n", z);



    return 0 ;
}