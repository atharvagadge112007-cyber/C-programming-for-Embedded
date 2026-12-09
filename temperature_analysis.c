#include <stdio.h>

int main(void){

	float temperature[5] = {25.5, 26.0, 24.5, 27.0, 26.5};
	float sum  = 0;
	for(int i=0; i<5; i++){
		printf("Temperature reading %d: %.2f\n", i+1, temperature[i]);
		sum += temperature[i];
	}
	float average = sum/5;
	
	printf("Sum is %.2f\n", sum);
	printf("Average is %.2f\n", average);
	
	return 0;
}
