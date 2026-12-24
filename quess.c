// Write a program to calculate the average of 3 numbers.

# include<stdio.h>

int main() {
    int x, y, z;
printf("Enter x: \n");
scanf("%d", &x);

printf("Enter y: \n");
scanf("%d", &y);

printf("Enter z: \n");
scanf("%d", &z);

float avg = (x+y+z)/3;

printf("Average is %f", avg);
return 0;
}