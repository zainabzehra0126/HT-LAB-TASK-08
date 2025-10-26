//Imagine a teacher has a gradebook for 3 classes, with each class having 4 students. The teacher wants to find the average score for each class.
//Class 1: 85, 92, 78, 90
//Class 2: 88, 76, 95, 84
//Class 3: 90, 85, 88, 92
//Calculate and show the average score for each class.
#include <stdio.h>
int main(){
	int Class[3][4]={
		{85, 92, 78, 90},
		{88, 76, 95, 84},
		{90, 85, 88, 92}
		};
	int i,j, sum;
	float class_avg;
	
	class_avg = 0;
	sum = 0;
	
	for(i=0; i<3; i++){
		class_avg = 0;
		sum = 0;
		for(j=0; j<4; j++){
			sum = sum + Class[i][j];
		}
		class_avg = sum/4 ;
		printf("Class Average for class %d is: %f\n", i+1, class_avg);
	}
	return 0;
}
