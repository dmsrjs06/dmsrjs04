#include <stdio.h>
#include <stdlib.h>
#include "fraction.h"

int nums[MAX];
int dens[MAX];
int top = 0;

int gcd(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

int create(int n, int d) {
    int g = gcd(n, d);
    nums[top] = n / g;
    dens[top] = d / g;
    return top++;
}

int add(int a, int b) {
    int n = nums[a] * dens[b] + nums[b] * dens[a];
    int d = dens[a] * dens[b];
    return create(n, d);
}

int multiply(int a, int b) {
    int n = nums[a] * nums[b];
    int d = dens[a] * dens[b];
    return create(n, d);
}

void print_fraction(int f) {
    if (dens[f] == 1)
        printf("%d", nums[f]);
    else
        printf("%d/%d", nums[f], dens[f]);
}
