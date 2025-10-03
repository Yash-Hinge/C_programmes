#include<stdio.h>
#include<stdlib.h>


int main()
{
int length =0 ;
int *arr=NULL;
printf("Enter the no. of elements \n") ;
scanf("%d", &length) ;
// step 1 ; Allocate the memory ....
arr=(int*)calloc (length,sizeof (int)) ;

if(arr==NULL) 
{printf("Unable to allocate memory ") ;
}


else
 {printf("Memory allocated succesully") ;
 }
// step 2 : Use the memory 
// step 3 : Free the memory 
free(arr) ;
    return 0;

}