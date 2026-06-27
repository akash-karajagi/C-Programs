#include <stdio.h>

int main() {

    char ch;
    printf("Enter a character: ");
    scanf("%c",&ch);

    if (ch >= 'a' && ch <= 'z') {

        printf("Character is lower");

    }
    else if (ch >= 'A' && ch <= 'Z') {

        printf("Character is upper");
    }

    else {

        printf("This is not English Letter");
    }

    return 0;

}