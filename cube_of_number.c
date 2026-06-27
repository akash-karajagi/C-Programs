#include <stdio.h>
int main() {

    float n , cube;

    printf("Enter a number(n): ");
    scanf("%f",&n);

    cube = n * n * n;

    printf("Cube of a %.2f is: %.2f",n,cube);

    return 0;
}