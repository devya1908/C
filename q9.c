/* Write a code to check if a student passed or failed.
Marks > 30 -> PASS
Marks <= 30 -> FAIL
*/

# include<stdio.h>

int main() {
    int marks;
    printf("Enter your marks: \n");
    scanf("%d", &marks);

    if (marks <= 30) {
    printf("FAIL \n");
    } 
    else if (marks > 30 && marks <= 100 ) {
        printf("PASS");
    }
    else {
        printf("Please enter correct marks.");
    }

    return 0;
}