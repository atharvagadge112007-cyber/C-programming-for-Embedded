#include <stdio.h>

int main(void){
	int voltage = 12;
	int current = 2;
	int power = voltage * current;

	printf("Voltage: %d\n", voltage);
	printf("Current: %d\n", current);
	printf("Power: %d\n", power);

	return 0;
}
