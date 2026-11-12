#include <stdio.h>
#include <stdlib.h>

void counter() {
    int cnt_normal = 0;
    static int cnt = 0;

    cnt_normal++;
    cnt++;

    printf("Static: %d, Normal: %d\n", cnt, cnt_normal);
}

int main() {
    counter();
    counter();
    counter();
    return 0;
}