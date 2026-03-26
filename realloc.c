#include <stdio.h>
#include "header.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;
    char choice;

    printf("Enter a Number of Elements: ");
    scanf("%d", &n);

    ptr=(int*)malloc(n*sizeof(int));

    if(ptr == NULL){
        printf("Memory Allocation Failed!\n");
        return 1;
    }  
    printf("Enter Value:\n");
    for(i = 0; i < n; i++){
        scanf("%d", ptr+i);
    }  
    printf("Output: ");
    display(ptr, n);

    printf("Add more? Y/N");
    scanf(" %c", &choice);
    if(choice == 'Y' || choice == 'y'){
    int xtra;

        printf("How many elements?:");
        scanf("%d", &xtra);

        int *temp = realloc(ptr, (n+xtra)*sizeof(int));
        if (temp==NULL){
            printf("Recreational Failed\n");
        }else{
            ptr = temp;
            printf("Enter additional value: \n");
            for(i=n; i < n + xtra; i++){
                scanf("%d", ptr + i);
            }
            n = n + xtra;

            printf("Update value: ");
            display(ptr,n);
        }   
    }   

    free(ptr);

    return 0;

}
