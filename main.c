#include <stdio.h>
#include "add.h"
#include "multiply.h"
#include "power.h"
#include "factorial.h"

int main() {
    int a = 5, b = 4;

    int sum = add(a, b);
    int division = multiply(a, b);
    int pow_val = power(a, b);
    int fact_a = factorial(a);
    int fact_b = factorial(b);

    printf("Add %d - %d = %d\n", a, b, sum);
    printf("Division %d / %d = %d\n", a, b,division);
    printf("Power %d^%d = %d\n", a, b, pow_val);
    printf("Factorial %d! = %d\n", a, fact_a);
    printf("Factorial %d! = %d\n", b, fact_b);

    return 0;
}
