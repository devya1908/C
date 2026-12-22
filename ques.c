// Write a program to calculate perimeter of a rectangle. Take sides a and b from the user.

# include<stdio.h>

int main() {
    int a, b;  // Declare variables for length and breadth

    printf("Enter a: "); // Take value of first side
    scanf("%d", &a);  // Enter value of first side

    printf("Enter b: "); // Take value of second side
    scanf("%d", &b);  // Enter value of second side

    int perimeter = 2 * (a + b); // Formula for perimeter of rectangle

    printf("Perimeter of the rectangle is: %d", perimeter); // Output the calculated perimeter
    return 0;  // End of program
}