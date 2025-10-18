////////////////////////////////////////////////////////
//
//  File name :     CalculatePercentage3.c
//  Description :   Used to calculate percentage
//  Author :        Rahul Ajay Shirke
//  Date :          18-10-2025
//
////////////////////////////////////////////////////////


#include<stdio.h>

int main()
{

    int Total = 0;
    int Obtained = 0;
    float Percentage = 0.0f;

    printf("Enter Your total marks : \n");
    scanf("%d",&Total);

    printf("Enter Your obtained marks : \n");
    scanf("%d",&Obtained);  

    Percentage = ((float)Obtained / (float)Total) * 100;

    printf("Percentage is : %.2f%%\n", Percentage);

    return 0;
}