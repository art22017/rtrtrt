#include "solver.h"
#include "ui.h"
#include <math.h>
#include <assert.h>

int is_zero(float x) {
    const float epsilon = 1e-9;
    return fabs(x) < epsilon;
}

int is_nan_inf(float x) {
    return isinf(x) || isnan(x);
}

//---DISCRIMINANT---
float calc_d(float a_coef, float b_coef, float c_coef) {
    return b_coef*b_coef - 4*a_coef*c_coef;
}

//---SOLUTION FUNCTION---
enum solution_type solve_equation(float a_coef, float b_coef, float c_coef,
                                float *x1, float *x2) {
    assert(x1);
    assert(x2);
    if (is_nan_inf(a_coef) || is_nan_inf(b_coef) || is_nan_inf(c_coef))
        return NO_SOLUTION;
    if (is_zero(a_coef) && is_zero(b_coef) && is_zero(c_coef))
        return ANY_SOLUTION;
    if (is_zero(a_coef) && is_zero(b_coef) && !is_zero(c_coef))
        return NO_SOLUTION;
    if (is_zero(a_coef)) {
        *x1 = (-1) * (c_coef) / b_coef;
        return ONE_ROOT;
    }

    float d = calc_d(a_coef, b_coef, c_coef);

    if (is_nan_inf(d))
        return NO_SOLUTION;
    if (d > 0) {
        *x1 = (b_coef * (-1) + sqrt(d)) / (a_coef * 2);
        *x2 = (b_coef * (-1) - sqrt(d)) / (a_coef * 2);
        return TWO_ROOTS;
    }
    if (is_zero(d)) {
        *x1 = (b_coef * (-1) + sqrt(d)) / (a_coef * 2);
        return ONE_ROOT;
    }
    else
        return NO_SOLUTION;
}
