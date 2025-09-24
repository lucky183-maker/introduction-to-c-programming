/*
Name: Lucky Luciano Omwando
Reg No: PA106/G/28799/25
Description: Program to check if a customer qualifies for a loan
*/

#include <stdio.h>

int main() {
    int age;
    float income;
    
     //prompt user to enter age
    printf("Enter your age:\n");
    scanf("%d", &age);

	//prompt user to enter annual income
    printf("Enter your annual income:\n");
    scanf("%f", &income);

    if (age >= 21 && income >= 21000) {
        printf("Congratulations you qualify for a loan.\n");
    } else {
        printf("Unfortunately, we are unable to offer you a loan at this time.\n");
    }

    return 0;
}