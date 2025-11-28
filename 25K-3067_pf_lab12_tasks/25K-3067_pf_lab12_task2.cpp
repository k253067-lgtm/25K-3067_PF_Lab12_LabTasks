#include <stdio.h>
#include <stdlib.h>
int main(){
        int *arr;
        int size=0;
        printf("Enter size of array:\n");
        scanf("%d", &size);
        arr= (int *)calloc(size, sizeof(int));
        printf("DMA array of size %d\n", size );
        for (int i=0; i<size; i++){
                arr[i]= i+1;
                printf("%d\n", arr[i]);
        }
        arr= (int *)realloc(arr, size*2*sizeof(int));
        printf("DMA array of size %d\n", size*2);
        for (int i=size; i<size*2; i++){
                arr[i]= i+1;

        }
        for (int i=0; i<size*2; i++){
                printf("%d\n", arr[i]);
        }

        free(arr);
        return 0;

}
