#include "solver.h"
#include "ui.h"

int main(void) {
    float a = 0, b = 0, c = 0;
    float x1 = 0, x2 = 0;

    get_input(&a, &b, &c);

    enum solution_type solution_code = solve_equation(a, b, c, &x1, &x2);

    print_result(solution_code, x1, x2);

    return 0;
}
