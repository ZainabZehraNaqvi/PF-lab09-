//Three variables contain values 100, 200, and 300.
//Three pointers are created, each pointing to one variable.
//Then the pointers are swapped - the first pointer now points where the second was pointing, 
//the second points where the third was pointing,
//the third points where the first was pointing. 
//Through these redirected pointers, values are modified by adding, subtracting, and multiplying.
//Then all pointers are reassigned to different variables, and more value changes occur through pointer operations.
//Print the final values of all three variables after all these pointer manipulations.
#include <stdio.h>
int main() {
    int x = 100, y = 200, z = 300;
    int *a, *b, *c, *temp;

    a = &x;
    b = &y;
    c = &z;

    temp = a;
    a = b;
    b = c;
    c = temp;

    *a = *a + 100;
    *b = *b - 100;
    *c = *c * 100;

    a= &z;
    b = &x;
    c = &y;

    *a = *a -500 ;
    *b = *b * 100;
    *c = *c + 200;

    printf("Final values:\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);
    printf("z = %d\n", z);

    return 0;
}
