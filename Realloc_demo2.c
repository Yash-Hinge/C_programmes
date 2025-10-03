#include<stdio.h>
#include<stdlib.h>


int main()
{

int *arr=NULL;

// step 1 ; Allocate the memory ....
arr=(int*)malloc (5*sizeof (int)) ;


// step 2 : Use the memory 
arr=(int*)realloc(arr,3*sizeof(int)) ;
// step 3 : Free the memory 
free(arr) ;
    return 0;

}
