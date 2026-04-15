#include "../include/trigomon.h"



double sin_t(float x, int n) {
    x *= pi/180;
    double res = x;

    double degree = x;
    double fact = 1;

    short sign = 1;

    for (int i = 2; i <= n; i++) {
        fact *= (2*i-1)*(2*i-2);
        degree *= x * x;
        sign *= -1;
        res += sign*degree/fact;
    }

    return res;
}

double cos_t(float x, int n) {
    x *= pi/180;
    double res = 1;

    double degree = 1;
    double fact = 1;

    short sign = 1;

    for (int i = 2; i <= n; i++) {
        fact *= (2*i-2)*(2*i-3);
        degree *= x * x;
        sign *= -1;
        res += sign*degree/fact;
    }

    return res;
}

double tan_t(float x, int n) {
    double res = sin_t(x, n)/cos_t(x, n);

    return res;
}
