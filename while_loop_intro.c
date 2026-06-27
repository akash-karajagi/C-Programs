// #include <stdio.h>

// int main() {

//     int i = 1;

//     while(i <= 5) {

//         printf("Hello World\n");

//         i++;

//     }
// }

// print the numbers from 1 to n using while loop

#include <stdio.h>

int main() {

    int n;
    printf("Enter a number: ");
    scanf("%d", &n);


    int i = 1;
    while (i <= n) {
        printf("%d\n", i);
        i++;
    } 

    return 0;
}