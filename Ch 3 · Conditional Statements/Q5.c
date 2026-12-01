#include<stdio.h>
int main() {
    int number;

    printf("Enter Natural Number: ");
    scanf("%d", &number);

    if(number >= 1){
        printf("number is natural\n");
    }
    else {
        printf("Not Natural Number\n");
    }

    return 0;
}