#include <stdio.h>
#include <stdlib.h>
#include "fraction.h"

int str_to_fraction(char* s, int* n, int* d) {
    int i = 0;
    char buf[20];

    while (s[i] != '/' && s[i] != '\0') {
        buf[i] = s[i];
        i++;
    }
    buf[i] = '\0';

    if (s[i] != '/') return 0;

    *n = atoi(buf);
    *d = atoi(s + i + 1);
    return 1;
}

int main(int argc, char* argv[]) {
    if (argc != 3) {
        return 1;
    }

    int w_n, w_d, h_n, h_d;

    if (!str_to_fraction(argv[1], &w_n, &w_d)) {
        printf("입력 오류: %s\n", argv[1]);
        return 1;
    }
    if (!str_to_fraction(argv[2], &h_n, &h_d)) {
        printf("입력 오류: %s\n", argv[2]);
        return 1;
    }

    int w = create(w_n, w_d);
    int h = create(h_n, h_d);

    int two = create(2, 1);
    int sum = add(w, h);
    int peri = multiply(two, sum);

    int area = multiply(w, h);

    printf("둘레: "); print_fraction(peri); printf("\n");
    printf("넓이: "); print_fraction(area); printf("\n");

    return 0;
}
