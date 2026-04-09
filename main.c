#include <stdio.h>
#include "minicrt.h"

int main() {
    char buf[100];
    mini_memset(buf, 0, 100);
    mini_strcpy(buf, "MiniCRT Test");

    printf("strlen: %d\n", mini_strlen(buf));
    printf("atoi: %d\n", mini_atoi("12345"));

    return 0;
}