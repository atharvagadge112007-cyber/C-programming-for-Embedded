#include <stdio.h>

int main(void){
	
	float battery_voltage[5] = {12.4, 11.8, 10.9, 13.1, 12.0};
	float sum = 0;
	float highest_voltage = battery_voltage[0];
	float lowest_voltage = battery_voltage[0];
	int low_count = 0;
	int high_count = 0;
	for(int i = 0 ; i<5 ; i++){
		sum += battery_voltage[i];
		if(highest_voltage < battery_voltage[i]){
			highest_voltage = battery_voltage[i];
		}
		if(lowest_voltage > battery_voltage[i]){
			lowest_voltage = battery_voltage[i];
		}
		printf("Battery reading %d: %.2f V\n", i, battery_voltage[i]);
		if(battery_voltage[i]<11.5){
			low_count++;
			printf("Status: Battery voltage is low\n");
		}
		else if(battery_voltage[i]>14.5){
			high_count++;
			printf("STATUS: Battery voltage is high\n");
		}
		else{
			printf("STATUS: Battery voltage is normal\n");
		}
	}
	float average = sum/5;
	printf("Average: %.2f\n", average);
	printf("highest voltage: %.2f V\n", highest_voltage);
	printf("lowest voltage: %.2f V\n", lowest_voltage);
	printf("LOW COUNT: %d\n", low_count);
	printf("HIGH COUNT: %d\n", high_count);

	return 0;
}
