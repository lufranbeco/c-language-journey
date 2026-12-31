#include <stdio.h>

int main() {
    /* 
    Write a program that calculates the square footage of a house, 
    given the dimensions of each room. Have the program ask the user 
    how many rooms are in the house, and then request the dimensions 
    for each room. Display the resulting total in square feet.
    */

    int roomsQuantity, roomsCounter, i;

    roomsQuantity = 0; 
    roomsCounter = 1;

    float roomLength, roomWidth, roomSquareFeet, houseSquareFeet;

    roomLength = 0; 
    roomWidth = 0; 
    roomSquareFeet = 0;
    houseSquareFeet = 0;

    printf("Enter the number of rooms in the house: ");
    scanf("%d", &roomsQuantity);

    for(i=0; i<roomsQuantity; i++){
        printf("Room No. %d\n", roomsCounter);
        printf("Enter the room width: ");
        scanf("%f", &roomWidth);
        printf("Enter the room length: ");
        scanf("%f", &roomLength);
        roomSquareFeet = roomLength * roomWidth;
        printf("The room square feet are: %.2f\n", roomSquareFeet);
        houseSquareFeet = houseSquareFeet + roomSquareFeet;
        roomsCounter++;
    }
    printf("The house square feet are: %.2fft\n", houseSquareFeet);
}