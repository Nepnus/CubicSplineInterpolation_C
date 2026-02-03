#include <stdint.h>

#ifndef __CubicSplineInterp__
#define __CubicSplineInterp__

typedef float fn;

void getInterpFactors(const fn* y, fn h, uint32_t len, fn* b, fn* c, fn* d);
void interp(const fn* x_interp, uint32_t len, fn h, fn x_0, const fn* a, const fn* b, const fn* c, const fn* d, fn* y_interp);

#endif
