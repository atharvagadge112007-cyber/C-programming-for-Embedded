#include <stdio.h>

int main(void){

	float current = 0.25f;
	int resistance = 220;
	
	float voltage = current * resistance;

	printf("Current: %.2f\n", current);
	printf("Resistance: %d\n", resistance);
	printf("Voltage: %.2f\n", voltage);

	return 0;
}
