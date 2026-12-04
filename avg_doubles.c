#include <stdio.h>
#include "numlib.h"

int main(void) {
    double sum = 0.0;
    int count = 0;
    double x;

    while (read_double_bin(stdin, &x) == 0) {
        sum = sum + x;
        count = count + 1;
    }

    if (count > 0) {
        double average = sum / count;
        write_double_ascii(stdout, average);
        printf("\n");
    } else {
        printf("No arguments, cannot calculate mean\n");
    }

    return 0;
}