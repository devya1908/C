// Write a program to calculate area of a square (side is given).

# include<stdio.h>

int main() {
    int side;

    printf("Enter side length: ");
    scanf("%d", &side);

    int area = side*side;
    
    printf("Area of the square is: %d", area);
    return 0;
}
