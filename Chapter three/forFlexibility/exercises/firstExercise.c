#include <stdio.h>
#include <conio.h>

int main() {
    float carSpeed, distanceTraveled, time;
    char ch;
    printf("Start? (y/n): ");
    for(ch=getche(); ch!='N'&&ch!='n'; ch=getche()){    
        carSpeed = 0;
        distanceTraveled = 0;
        time = 0;
        
        printf("\nEnter the distance traveled: ");
        scanf("%f", &distanceTraveled);

        printf("Enter the average speed (km/h): ");
        scanf("%f", &carSpeed);

        time = distanceTraveled / carSpeed;

        printf("The driving time is %.1f hours or %.1f minutes\n", time, time*60);

        printf("Againg? (y/n): ");
    }
    printf("\nThe end\n");
}