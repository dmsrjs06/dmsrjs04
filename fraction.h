#ifndef FRACTION_H
#define FRACTION_H

#define MAX 100

extern int nums[MAX];
extern int dens[MAX];
extern int top;

int gcd(int a, int b);
int create(int n, int d);
int add(int a, int b);
int multiply(int a, int b);
void print_fraction(int f);

#endif
