//Create a program that works with a small 4x4 black and white image. 
//The program should:
//Create an original image where 1 represents white pixels and 0 represents black pixels
//Display the original image
//Create an inverted version (negative) of the image where white becomes black and black becomes white
//Display both images side by side
//Count how many white pixels are in the original image
//Original Image 4x4:
//{1, 0, 1, 0},
//{0, 1, 0, 1},
//{1, 1, 0, 0},
//{0, 0, 1, 1}
#include <stdio.h>
int main(){
	
	int original_image[4][4] = {
		{1, 0, 1, 0},
		{0, 1, 0, 1},
		{1, 1, 0, 0},
		{0, 0, 1, 1}
	};
	int inverted_image[4][4];
	int i,j, w_count;
	
	for(i=0; i<4; i++){
		for(j=0; j<4; j++){
			if(original_image[i][j]==1){
				w_count = w_count + 1;
			}
		}
		printf("\n");
	}
	
	for(i=0; i<4; i++){
		for(j=0; j<4; j++){
			if(original_image[i][j] == 1){
				inverted_image[i][j]=0;
			} else{
				inverted_image[i][j]=1;
			}
		}
	}
	
	printf("Original Image\t\tInverted Image\n");
	for(i=0; i<4; i++){
		for(j=0; j<4; j++){
			printf("%2d", original_image[i][j]);
		}
		printf("\t\t");
		for(j=0; j<4; j++){
			printf("%2d", inverted_image[i][j]);
		}
		printf("\n");
	}
	
	printf("White pixels in original image: %d", w_count);
	
	
	return 0;
}
