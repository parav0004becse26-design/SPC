/*Write a program using macros and
preprocessor directives. Use #define to
create constants and include stdio.h.
Demonstrate the effect Of comments in
your code.*/

#include <stdio.h>

#define PI 3.14159

int main() {
    float radius = 5.0;
    float area = PI * radius * radius;
    
    printf("Radius: %.2f\n", radius);
    printf("Area of circle: %.2f\n", area);

    return 0;
}
