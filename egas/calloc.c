#include <stdio.h>
#include "function.h"
#include <stdlib.h>


int main(){
   int n, i;
   int *p;

   printf("Enter number of Elements ");
   scanf("%d",&n);

  p=(int *)calloc(n,  sizeof(int));

if(p == NULL){
 printf("Memory allocation failed\n");
 return 1;
}

printf("\nInitial values\n");
displayinfo(p,n);


printf("\nEnter value\n");

for(i = 0; i < n; i++){
    scanf("%d",p + i);

}
printf("Output");
displayinfo(p,n);
free(p);

    return 0;
}