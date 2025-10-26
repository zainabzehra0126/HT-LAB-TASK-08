//A research team has placed sensors in a mountain valley arranged in a grid. 
//Each sensor records the daily temperature.
//They need to find all cold spots-sensors where the temperature is lower than all of its immediate neighbors (to the north, south, east, and west). 
//Sensors at the edge of the grid have fewer neighbors.
//Grid of Temperatures (°C):
//12, 15, 10, 9
//11, 8, 12, 13
//14, 13, 9, 7
//16, 11, 10, 8
//Find and report the location (row, column) and temperature of all cold spots. A cold spot must be colder than all its existing adjacent neighbors.
#include <stdio.h>
int main(){
	int temperature[4][4] = {
		{12, 15, 10, 9},
		{11, 8, 12, 13},
		{14, 13, 9, 7},
		{16, 11, 10, 8}
	};
	int i, j, cold;
	
	for(i=0; i<4; i++){
		for(j=0; j<4; j++){
			if(temperature[i][j] < temperature[i+1][j]){
				if(temperature[i][j] < temperature[i-1][j]){
					if(temperature[i][j] < temperature[i][j-1]){
						if(temperature[i][j] < temperature[i][j+1]){
							printf("The point(%d, %d) is a cold spot with temperature = %dC\n", i+1,j+1,temperature[i][j]);
						}
					}
				}
			}
		}
	}
	
	
	return 0;
}
