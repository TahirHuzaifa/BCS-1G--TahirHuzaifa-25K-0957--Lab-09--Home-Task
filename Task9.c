#include <stdio.h>
int main(){
    int a=100, b=200, c=300;
    int *ptra=&a, *ptrb=&b, *ptrc=&c;

    int* temp = ptra;
    ptra = ptrb;
    ptrb = ptrc;
    ptrc = temp;

    *ptra = (((*ptra)+10)*4)/2;
    *ptrb = (((*ptrb)+10)*4)/2;
    *ptrc = (((*ptrc)+10)*4)/2;

    int* temp2 = ptra;
    ptra = ptrb;
    ptrb = ptrc;
    ptrc = temp2;

    *ptra = (((*ptra)+10)*4)/2;
    *ptrb = (((*ptrb)+10)*4)/2;
    *ptrc = (((*ptrc)+10)*4)/2;

    printf("Finally a = %d\n",a);
    printf("Finally b = %d\n",b);
    printf("Finally c = %d\n",c);

    return 0;
}