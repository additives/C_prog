#include <stdio.h>


// Stack use after scope
int main(void) {
    int *p;
    {
        int i = 4;
        p = &i;
    }
    printf("%d\n", *p);
    return 0;
}