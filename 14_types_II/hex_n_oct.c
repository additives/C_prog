#include <stdio.h>

int main(void){

    int a = 0x1A2B; // Hexadecimal
    int b = 0x1a2b; // Case doesn't matter for hex digits
    printf("%x \n", a); // Print a hex number, "1a2b"

    int x = 010;
    printf("%d \n", x);

    // int y = 09; // Compile error
    // printf("%d \n", y);

}
