#include <stdio.h>

int main(void){

	float temperature[10] = {25.5, 32.0, 28.5, 41.0, 35.5, 29.0, 42.5, 31.5, 26.0, 38.0};
	float sum = 0;
	float average=0;
	float highest_temperature = temperature[0];
	float lowest_temperature= temperature[0];
	int above_30 = 0;
	int critical = 0;

	for(int i = 0; i<10; i++){
		if(temperature[i]<-40 || temperature[i]>125){
			printf("INVALID TEMPERATURE READING\n");
			return -1;
		}
		sum += temperature[i];
		if(highest_temperature < temperature[i]){
			highest_temperature = temperature[i];
		}
		if(lowest_temperature > temperature[i]){
			lowest_temperature = temperature[i];
		}

		if(temperature[i] > 30){
			above_30++;
		}
		if(temperature[i]>40){
			critical++;
		}
	}
	
	average = sum/10;

	printf("AVERAGE: %.2f\n", average);
	printf("Highest temperature: %.2f\n", highest_temperature);
	printf("lowest temperature: %.2f\n", lowest_temperature);
	printf("temperature above 30: %d\n", above_30);
	printf("critical temperature count: %d\n", critical);
	
	return 0;
}


