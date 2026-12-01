#include <stdio.h>

int main() {

    char ch;

    printf("Enter Character: ");
    scanf(" %c", &ch);

    if(ch >= 'A' && ch <= 'Z'){
        printf("Capital letter\n");
    }

    else if(ch >= 'a' && ch <= 'z') {
        printf("small letter");
    }
    else{
        printf("Not letter");
    }

    return 0;
}