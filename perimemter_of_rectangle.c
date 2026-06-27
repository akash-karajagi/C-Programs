#include <stdio.h>
int main() {

    float length,breadth,perimeter;

    printf("Entr the length of rectangle: ");
    scanf("%f",&length);
    
    printf("Enter the breadth of rectangle: ");
    scanf("%f",&breadth);

    perimeter = 2 * ( length  + breadth );

    printf("Perimetr of a rectangle is: %.2f",perimeter);

    return 0;

    

}