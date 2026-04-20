#include "function.h"
#include <stdio.h>

void displayinfo(int *p, int size){
int i;

for (i=0; i < size; i++){
    printf("%d  ",*(p + i));

}



}