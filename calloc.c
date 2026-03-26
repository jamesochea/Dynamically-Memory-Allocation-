#include <stdio.h>
#include "header.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;

    printf("Enter a Number of Elements: ");
    scanf("%d", &n);

    ptr=(int*)calloc(n, sizeof(int));

    if(ptr == NULL){
        printf("Memory Allocation Failed!\n");
        return 1;
    }  
    printf("\nInitialize value:");
    display(ptr, n);

    printf("\nEnter Value:\n");
    for(i = 0; i < n; i++){
        scanf("%d", ptr+i);
    }  
    printf("Output: ");
    display(ptr, n);


free(ptr);

    return 0;
}