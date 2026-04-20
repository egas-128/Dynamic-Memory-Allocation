#include <stdio.h>
#include "function.h"
#include <stdlib.h>


int main(){
   int n, i;
   int *p;
   char choice;

   printf("Enter number of Elements\n");
   scanf("%d",&n);

  p=(int *)malloc(n * sizeof(int));

if(p == NULL){
 printf("Memory allocation failed\n");
 return 1;
}


printf("Enter value\n");

for(i = 0; i < n; i++){
    scanf("%d",p + i);

}
printf("Output");
displayinfo(p,n);


printf("Do you want to add more Elements? (Y/N)");
scanf(" %c", &choice);


if(choice == 'Y'|| choice == 'y'){
int extra;


 printf("How many?");
    scanf("%d",&extra);
int *temp = realloc(p, (n + extra)*sizeof(int));
 
if (temp == NULL){


}else{
p = temp;
printf("Enter additional value\n");



for(i= n; i < n + extra; i++){
 scanf("%d",p + i);   
}

n = n + extra;
printf("update value");
displayinfo(p,n);

}
}
free(p);

    return 0;
}