/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
double* convertTemperature(double celsius, int* returnSize) {
    // Allocate memory for an array of 2 doubles (Kelvin and Fahrenheit)
    double* ans = (double*)malloc(2 * sizeof(double));
    
    // Set the return size to 2
    *returnSize = 2;
    
    // Convert Celsius to Kelvin and Fahrenheit using the given formulas
    ans[0] = celsius + 273.15;       // Kelvin
    ans[1] = celsius * 1.80 + 32.00; // Fahrenheit
    
    return ans;
}