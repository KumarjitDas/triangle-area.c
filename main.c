#include <stdio.h>
#include <math.h>

int
main()
{
    float a, b, c;

    printf("Enter triangle side lengths:\n");
    printf("A: ");
    scanf("%f", &a);
    printf("B: ");
    scanf("%f", &b);
    printf("C: ");
    scanf("%f", &c);

    double semi_area   = (a + b + c) / 2.0;
    double area_square = semi_area * (semi_area - a) * (semi_area - b) * (semi_area - c);
    printf("Triangle area: %0.2lf\n", sqrt(area_square));

    return 0;
}
