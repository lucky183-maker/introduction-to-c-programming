/*
Name: Lucky Luciano Omwando
Reg No: PA106/G/28799/25
Description: Program to calculate the Volume and Surface Area of a Cylinder
*/

#include <stdio.h>

int main() {

    float radius, height, volume, surface;

	//prompt user to enter radius
    printf("Enter radius of the cylinder: ");
    scanf("%f", &radius);

    //prompt user to enter heidht
    printf("\nEnter height of the cylinder: ");
    scanf("%f", &height);


    volume = 3.142 * radius * radius * height;


    surface = 2 * 3.142 * radius * radius + 2 * 3.142 * radius * height;

     
    printf("\nVolume of the cylinder = %.2f", volume);
    printf("\nSurface Area of the cylinder = %.2f", surface);

    return 0;
}