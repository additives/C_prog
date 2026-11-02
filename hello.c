#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <netdb.h>
#include <arpa/inet.h>

int main(void) {
   
    printf("Hello, World!\n");
}

//  void allocate_int(int** ptr, int value) {
//     printf("all *ptr bef %d\n", *ptr);
//     *ptr = malloc(sizeof(int));
//     printf("all *ptr aft %d\n", *ptr);
//     printf("all **ptr bef %d\n", **ptr);
//     **ptr = value;  // Dereference twice!
//     printf("all **ptr aft %d\n", **ptr);
// }

// int main() {
//     int* p = NULL;
//     printf("main p %d\n", p);
//     printf("main &p %d\n", &p);
//     allocate_int(&p, 42);
//     printf("main *p %d\n", *p);  // 42
//     printf("main p %d\n", p);  // address of 42
//     printf("main &p %d\n", &p);  // address of p
//     free(p);
//     printf("main free *p %d\n", *p);  // 42
//     printf("main free p %d\n", p);  // address of 42
//     printf("main free &p %d\n", &p);  // address of p
// }

