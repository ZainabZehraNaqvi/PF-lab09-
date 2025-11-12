//A 3x4 grid contains numbers from 1 to 12 arranged in rows and columns. 
//A pointer is set to the very first element of this grid.
//Using this single pointer, elements at specific memory positions are accessed.
//Another pointer is set to the beginning of the second row.
//Elements are accessed using both positive and negative indexing. 
//Then all elements are scanned using a moving pointer, looking for numbers divisible by 3. 
//Finally, the last element of the grid is accessed using a different method. 
//What elements are found and printed through all these different pointer operations?

#include <stdio.h>

int main(){

	int grid[3][4]={0};
	int i, j, p=12;
	for(i =0; i<3; i++){
		for (j=0; j<4; j++){
			grid[i][j]=p;
			p = p - 1;
		}
	}
	for(i=0; i<3; i++){
		for(j=0; j<4; j++){
			printf("%4d", grid[i][j]);
		}
		printf("\n");
	}
	
	
	int *ptr = &grid[0][0];
	int *ptr2 = &grid[1][0];
	
	printf("Values stored in pointers:\n");
	printf("*ptr: %d\n", *(ptr));
	printf("*ptr2: %d\n", *(ptr2));
	printf("Values stored in pointers after positive indexing:\n");
	printf("*ptr2 + 4: %d\n", *(ptr + 4));
	printf("*ptr2 + 3: %d\n", *(ptr2 + 3));
	printf("Values stored in pointers after negative indexing:\n");
	printf("*ptr1 - 2 : %d\n", *(ptr - 2));
	printf("*ptr2 - 2: %d\n", *(ptr2 - 2 ));
	
	
	printf("Values divisible by 3\n");
	for(i=0; i<12; i++){
		if(*(ptr + i) % 3 == 0){
			printf("%d\n", *(ptr + i));
		}	
	}
	
	printf("Different method\n");
    printf("Last element: %d\n", *(*(grid + 2) + 3));

return 0;
}
