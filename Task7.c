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
		for(symbol=1; symbol<=(2*i -1); symbol++){
			printf("*");
		}
		for(empty=i; empty<5; empty++){
			printf(" ");
		}
		printf("\t|\t");
		
	
		for(empty=i; empty<5; empty++){
			printf(" ");
		}
		for(j=1; j<=(2*i -1); j++){
			printf("%d", j);
		}
		for(empty=i; empty<5; empty++){
			printf(" ");
		}
			printf("\t|\t");
			
			
		for(empty=i; empty<5; empty++){
			printf(" ");
		}
		ch='A';
		for(j=1; j<=(2*i -1); j++){
			printf("%c", ch);
			ch = ch + 1;
		}
		for(empty=i; empty<5; empty++){
			printf(" ");
		} 
		printf("\n");
	}
	
	
	return 0;
}
	
	
