#include <stdio.h>

// main program
int main() {

    // declare variables for tempertures
    float temp_in, temp_out;
    char scale_in, scale_out;
    float temp_celsius;

    // get user input for temp, original scale, and scale to convert to
    printf("Enter the temperature value: ");
    scanf("%f", &temp_in);

    printf("Enter the original scale (C, F, or K): ");
    scanf(" %c", &scale_in);

    printf("Enter the scale to convert to (C, F, or K): ");
    scanf(" %c", &scale_out);

    // use switch statements to perform the conversions
    // checking for upper and lowercase chars

    // convert input temperature to Celsius
    switch (scale_in) {
        case 'C':
        case 'c':
            temp_celsius = temp_in;
            break;
        case 'F':
        case 'f':
            temp_celsius = (temp_in - 32) * 5.0 / 9.0;
            break;
        case 'K':
        case 'k':
            temp_celsius = temp_in - 273.15;
            break;
        default:
            printf("Invalid input scale.\n");
            return 1;
    }

    // convert from Celsius to the target scale
    switch (scale_out) {
        case 'C':
        case 'c':
            temp_out = temp_celsius;
            break;
        case 'F':
        case 'f':
            temp_out = (temp_celsius * 9.0 / 5.0) + 32;
            break;
        case 'K':
        case 'k':
            temp_out = temp_celsius + 273.15;
            break;
        default:
            printf("Invalid target scale.\n");
            return 1;
    }

    // display the converted temperature
    printf("\nConverted temperature: %.2f %c\n", temp_out, scale_out);

    // categorize and provide appropriate warning based on provided lab instructions
    printf("Temperature category: ");
    if (temp_celsius < 0) { // freezing (below 0)
        printf("Freezing\n");
        printf("Weather advisory: Wear a heavy coat, hat, and gloves!\n");
    } else if (temp_celsius < 10) { // cold (below 10)
        printf("Cold\n");
        printf("Weather advisory: Wear a jacket.\n");
    } else if (temp_celsius < 25) { // comfortable  (below 25)
        printf("Comfortable\n");
        printf("Weather advisory: It's a great day to be outside!\n");
    } else if (temp_celsius < 35) { // hot (below 35)
        printf("Hot\n");
        printf("Weather advisory: Drink lots of water!\n");
    } else { // extreme heat
        printf("Extreme Heat\n");
        printf("Weather advisory: Stay indoors and keep cool.\n");
    }

    return 0;
}
