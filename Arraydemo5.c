#include<stdio.h>

int main()
{
  double Arr[] = {34.567,367.5476,4.56,357.3456,34.5345,4.477} ;


     printf("Size of Arr : %lu \n ", sizeof(Arr) ) ;

      Arr++ ; //ERROR : ADDRESS OF AN ARRAY CANNOT BE UPDATED 
    return 0;

}