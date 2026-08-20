#pragma once

enum solution_type {
    TWO_ROOTS,
    ONE_ROOT,
    NO_SOLUTION,
    ANY_SOLUTION
};

int is_zero(float x);

int is_nan_inf(float x);

float calc_d(float a_coef, float b_coef, float c_coef);

enum solution_type solve_equation(float a_coef, float b_coef, float c_coef,
                                float *x1, float *x2);

