/* Write a code to give grades to a student 
marks < 30 is C
marks >= 30 and < 70 is B
marks >= 70 and < 90 is A
marks >= 90 and <= 100 is A+ */

# include<stdio.h>

int main() {
    int marks;
    printf("Please enter your marks: ");
    scanf("%d", &marks);

    if (marks < 30) {
        printf(" Grade obtained: C");
    }

    else if (marks >= 30 &&  marks < 70) {
        printf("Grade obtained: B");
    }

    else if (marks >= 70 && marks < 90) {
        printf("Grade obtained: A");
    }

    else if (marks >= 90 && marks <= 100) {
        printf("Grade obtained: A+");
    }

    else {
        printf("Please enter correct marks.");
    }

    return 0;
}