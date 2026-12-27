// Print the table of a number input by the user.

# include<stdio.h>

int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);

    int table = n;
    for(int i=1; i<=10; i++) {
        table = i*n;
        printf("%d \n", table);
    }

    return 0;
}