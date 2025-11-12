//You have an array of numbers: {10, 20, 30, 40, 50, 60, 70}.
//A pointer starts at the beginning of this array.
//The pointer moves to different positions and accesses various elements.
//Some elements are accessed using pointer arithmetic (like ptr + 3), while others use array indexing (like ptr[2]).
//The pointer then moves forward by 4 positions and accesses more elements.
//Another pointer is created that points directly to the 6th element.
//What are all the values that get printed ?
#include <stdio.h>
int main() {
    int arr[]={10, 20, 30, 40, 50, 60, 70};
    int *ptr=arr;
    int *ptr2;
    printf("=== Pointer Array Operations ===\n");
    printf("1. *ptr: %d\n", *ptr);
    printf("2. *(ptr+3): %d\n", *(ptr+3));
    printf("3. ptr[2]: %d\n", ptr[2]);
    ptr=ptr + 4;
    printf("4. After ptr+4: %d\n", *ptr);
    printf("5. ptr[1]: %d\n", ptr[1]);
    ptr2=&arr[5];
    printf("6. *ptr2: %d\n", *ptr2);
    printf("7. ptr2[-2]: %d\n", ptr2[-2]);

    return 0;
}
