#include <stdio.h>

int main(void){

	float temperature_celcius = 37.5f;
	float temperature_fahrenheit = (9.0f/5.0f)*temperature_celcius+32;

	printf("The temperature in celcius is %.2f\n", temperature_celcius);
	printf("The temperature in fahrenheit will be %.2f\n", temperature_fahrenheit);

	return 0;
}
