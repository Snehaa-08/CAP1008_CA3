#include <stdlib.h>

double* convertTemperature(double celsius, int* returnSize) {
    double* answer = malloc(2 * sizeof(double));

    answer[0] = celsius + 273.15;     // Kelvin
    answer[1] = celsius * 1.8 + 32.0; // Fahrenheit

    *returnSize = 2;
    return answer;
}
