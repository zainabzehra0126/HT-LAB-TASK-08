//A small cinema has 3 rows with 3 seats in each row.
//The booking system marks a seat as 1 if it's booked and 0 if it's available.
//Find the total number of available seats and list their positions.
//Row 1: 1, 0, 1
//Row 2: 0, 0, 1
//Row 3: 1, 1, 0
//Count all available seats and print their row and seat number.
#include <stdio.h>
int main(){
	int rows[3][3] = {
		{1, 0, 1},
		{0, 0, 1},
		{1, 1, 0}
	};
	int i,j,seats_available;
	
	for(i=0; i<3; i++){
		for(j=0; j<3; j++){
			if(rows[i][j]==0){
				seats_available = seats_available +1;
				printf("Available Seat: row%d, seat%d\n", i+1, j+1);
			}	
		}
	}
	printf("Total Avaialable Seats: %d", seats_available);
	
	
	
	return 0;
}
