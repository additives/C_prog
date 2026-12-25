#include <stdio.h>
#include <stdlib.h>


int main(void){

    char c = 200;
    unsigned char u = 200;
    signed char s = 200;
    printf("%d\n", c);
    printf("%d\n", u);
    printf("%d\n", s);



    char d = 0xFF;            // a byte straight off the wire
    if (d == 0xFF)
        printf("match\n");
    else
        printf("no match\n");

}

