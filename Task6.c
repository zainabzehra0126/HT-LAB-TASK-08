//Shapes
#include <stdio.h>
int main(){
	int i, j;
	int symbol, empty;
	char ch;
	
	for(i=1; i<=5; i++){
		
		for(empty=i; empty<5; empty++){
			printf(" ");
		}
		for(symbol=1; symbol<=i; symbol++){
			printf("*");
		}
		printf("\t|\t");
		
		
		for(empty=i; empty<5; empty++){
			printf(" ");
		}
		for(j=1; j<=i; j++){
			printf("%d", j);
		}
			printf("\t|\t");
			
			
		for(empty=i; empty<5; empty++){
			printf(" ");
		}
		ch='A';
		for(j=1; j<=i; j++){
			printf("%c", ch);
			ch = ch + 1;
		} 
		printf("\n");
	}
	
	
	return 0;
}
	
	
