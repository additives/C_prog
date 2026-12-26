#include <stdio.h>
#include <float.h>

int main(void){

    printf("%.20f\n", 0.1f);
    printf("%.20f\n", 0.1);

    double x = 0.12345678901234500;
    double y = 0.00000000000000001;

    printf("Yay or Nay: %d \n", x + y == x);

    y = 5e-18;

    printf("Yay or Nay vol2: %d \n", x + y == x);


    return 0;
}