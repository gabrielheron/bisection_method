#include "common.h"
#include "function.h"

long double x, a, b;

long double aproximacao(long double a, long double b){

    x = (a + b)/2;

    return x;
}

long double f_x(long double x){

    y = (pow((x/2, 2)) - sinf(x));

    return y;
}