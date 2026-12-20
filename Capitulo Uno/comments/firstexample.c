// This code converts Earth days into Jovian years
#include <stdio.h>

int main(){
    float earth_days; // Number of earth days
    float jovian_years; // Number of jovian years

    // Get the number of earth days
    printf("Enter the number of earth days: ");
    scanf("%f", &earth_days);

    // Now it calculates the jovian years
    jovian_years = earth_days / (365.0 * 12.0);

    // ShowQ the result
    printf("Equivalent to Jovian years: %f", jovian_years);
}