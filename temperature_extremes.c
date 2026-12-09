#include <stdio.h>


int main(void){
	
	float temperature[5] = {25.5, 26.0, 24.5, 27.0, 26.5};
	float highest_temperature = temperature[0];
	float lowest_temperature = temperature[0];

	for(int i = 0 ; i<5 ; i++){
		if(temperature[i]>highest_temperature){
			highest_temperature = temperature[i];
		}
		if(temperature[i]<lowest_temperature){
			lowest_temperature = temperature[i];
		}
	}
	printf("Highest temperature: %.2f C\n", highest_temperature);
	printf("Lowest temperature: %.2f C\n", lowest_temperature);

	return 0;
}
