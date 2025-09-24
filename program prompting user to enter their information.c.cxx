/*
Name: Lucky Luciano Omwando
Reg No: PA106/G/28799/25
Description: Program to prompt the user to enter their details
*/

#include <stdio.h> //preprocessor directive

int main() {
    float height, bankBalance;
    int idNumber;

 // prompt user to enter their height
    printf("Enter your height in meters:\n");
    scanf("%f", &height);

	// prompt user to enter their ID number
    printf("Enter your ID number:\n");
    scanf("%d", &idNumber);

	//prompt user to enter their bank balance
    printf("Enter your bank balance:\n");
    scanf("%f", &bankBalance);

    return 0;
}