#include <stdio.h>

#define PI 3.14159265358979323846

int main() {
    double radius, surfaceArea;

    printf("Enter the radius of the sphere: ");
    scanf("%lf", &radius);

    surfaceArea = 4 * PI * radius * radius;

    printf("Surface Area of the sphere: %.6f\n", surfaceArea);

    return 0;
}
