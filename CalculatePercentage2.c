////////////////////////////////////////////////////////
//
//  File name :     CalculatePercentage2.c
//  Description :   Used to calculate percentage
//  Author :        Rahul Ajay Shirke
//  Date :          18-10-2025
//
////////////////////////////////////////////////////////


#include<stdio.h>

int main()
{

    int Total = 400;
    int Obtained = 320;
    float Percentage = 0.0f;

    Percentage = ((float)Obtained / (float)Total) * 100;

    printf("Percentage is : %.2f%%\n", Percentage);

    return 0;
}