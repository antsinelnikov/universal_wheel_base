
#ifndef WHEELS_TRIGOMON_H
#define WHEELS_TRIGOMON_H

double const pi = 3.1415926535897932384626433832795;

// sin_t, cos_t, and tan_t are approximation functions for the trigonometric sine, cosine,
// and tangent using Maclaurin series. By default, calculations are performed up to the 10th term.

double sin_t(float x, int n = 10);
double cos_t(float x, int n = 10);
double tan_t(float x, int n = 10);

#endif //WHEELS_TRIGOMON_H
