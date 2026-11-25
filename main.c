#include <stdio.h>
#include <stdlib.h>


void swap(int*a,int*b){
int temp=*a;
    *a=*b;
    *b=temp;
}
int main()
{
    int a=140,b=221;
    swap(&a,&b);
    printf("THE SWAPPED NUMBERS ARE:%d %d\n",a,b);
    return 0;
}
