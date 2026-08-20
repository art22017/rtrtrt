#include <stdio.h>
#include "ui.h"

//---INPUT---
void get_input(float *a_coef, float *b_coef, float *c_coef) {
    printf("-----------INPUT-----------\n");
    printf("Input coefficients of square equation here:\n A B C\n> ");
    scanf("%f %f %f", a_coef, b_coef, c_coef);
}

//---RESULT---
void print_result(enum solution_type solution_code, float x1, float x2) {
    printf("-----------RESULT-----------\n");

    switch (solution_code) {
        case TWO_ROOTS:
            printf("x1=%f x2=%f", x1, x2);
            break;
        case ONE_ROOT:
            printf("x1=%f", x1);
            break;
        case ANY_SOLUTION:
            printf("%s", "Any number is a solution.");
            break;
        case NO_SOLUTION:
            printf("%s", "There's no any solution.");
            break;
    }
}