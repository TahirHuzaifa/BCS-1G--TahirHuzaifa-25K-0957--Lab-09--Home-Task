#include <stdio.h>
int main(){
    int grid[3][4] ={
    {1, 2, 3, 4},
    {5, 6, 7, 8},
    {9, 10 ,11 ,12}
    };

    int *row1ptr = &grid[0][0];
    printf("\nAccessing using pointer pointing to first element of the first row\n");
    printf("*row1ptr: %d \n",*row1ptr);
    printf("*(row1ptr+3): %d \n",*(row1ptr+3));
    printf("*(row1ptr+7): %d\n",*(row1ptr+7));

    int *row2ptr = &grid[1][0];
    printf("\nAccessing using pointer pointing to first element of the second row\n");
    printf("\nAccessing using both positive anf negative indexing\n");
    printf("*row2ptr: %d \n",*row2ptr);
    printf("*(row2ptr+3): %d \n",*(row2ptr+3));
    printf("*(row2ptr+5): %d\n",*(row2ptr+5));
    printf("*(row2ptr-2): %d\n",*(row2ptr-2));
    printf("*(row2ptr-3): %d\n",*(row2ptr-3));


    printf("\nScanning complete grid for numbers divisible by 3 using a moving pointer\n");
    for (int i=0; i<12 ; i++) {
    if (*(row1ptr+i) % 3 == 0)
        printf("%d ", *(row1ptr+i));
    }

    printf("\n\nAccessing the last element of the last row using a different method\n");
    printf("grid[2][3] = %d",grid[2][3]);
    return 0;
}