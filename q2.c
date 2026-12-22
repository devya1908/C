// Write a program to calculate area of circle (radius is given).
# include<stdio.h>

int main() {
    int radius;

    printf("Enter radius: ");
    scanf("%d", &radius);

    float area = 3.14 * radius * radius;

    printf("Area of the circle is: %f", area);
    return 0;
}
