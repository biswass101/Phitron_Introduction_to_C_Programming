#include <stdio.h>
#include <stdlib.h>

int globla_val;

int main() {

    // prints zero -- as it's considered staic storage class variable.
    printf("%d", globla_val); 
    return 0;
}