#include <stdio.h>

void convertTemperature(double celsius)
{
    double kelvin, fahrenheit;

    kelvin = celsius + 273.15;
    fahrenheit = (celsius * 1.80) + 32.00;

    printf("Kelvin = %.5f\n", kelvin);
    printf("Fahrenheit = %.5f\n", fahrenheit);
}

int main()
{
    double celsius;

    printf("Enter temperature in Celsius: ");
    scanf("%lf", &celsius);

    convertTemperature(celsius);

    return 0;
}
