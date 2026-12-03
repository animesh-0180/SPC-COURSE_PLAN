#include<stdio.h>
int main (){

// swap using third variable //

    // int a , b , temp;
    // scanf("%d  %d" , &a , &b);
    // temp = a ;
    // a = b ; 
    // b = temp ;
    // printf("%d %d" , a , b );



    // swap  without using third variable //


int a , b ;
scanf("%d %d" , &a , &b);
a = a + b ;
b = a - b ; 
a = a - b ; 
printf("%d %d" , a , b );
return 0;



}