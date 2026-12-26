#include <stdio.h>

int main(void){

    long double a = 3.14;    // no L
    long double b = 3.14L;
    // C works out the right-hand side first, on its own, without looking at the left.
    // 3.14 is a double literal, so it gets rounded to 53 bits of precision.
    
    // Then that already-rounded value is widened to long double. 
    // Widening can't bring back precision that's already gone. The extra 11 bits just get filled with zeros.
    printf("%.25Lf\n%.25Lf\n", a, b);
    printf("%zu %zu %zu\n", sizeof(float), sizeof(double), sizeof(long double));

    double d = 1 / 2;
    printf("%f\n", d);
}
