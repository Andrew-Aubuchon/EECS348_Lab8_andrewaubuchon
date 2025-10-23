// Name: andrewaubuchon
// Class: EECS 348
// Lab: 8 - Task 2
// Date: October 21, 2025
// KUID: 3165875
// Description: Converts temperatures between Celsius, Fahrenheit, and Kelvin,
//              then classifies and advises based on the Celsius value.

#include <stdio.h>
#include <ctype.h>

// Converts any temperature to Celsius
double to_c(double v, char s) {
    s = toupper(s);
    if (s == 'C') return v;
    if (s == 'F') return (v - 32.0) * 5.0 / 9.0;
    if (s == 'K') return v - 273.15;
    return 0;
}

// Converts from Celsius to any target scale
double from_c(double c, char s) {
    s = toupper(s);
    if (s == 'C') return c;
    if (s == 'F') return c * 9.0 / 5.0 + 32.0;
    if (s == 'K') return c + 273.15;
    return c;
}

int main(void) {
    double val;
    char orig, targ;

    // Get input from user
    printf("Enter the temperature value: ");
    if (scanf("%lf", &val) != 1) {
        printf("Invalid numeric input.\n");
        return 1;
    }

    printf("Enter the original scale (C, F, or K): ");
    if (scanf(" %c", &orig) != 1) return 1;

    printf("Enter the scale to convert to (C, F, or K): ");
    if (scanf(" %c", &targ) != 1) return 1;

    orig = toupper(orig);
    targ = toupper(targ);

    // Validate the entered scales
    if (!(orig == 'C' || orig == 'F' || orig == 'K')) {
        printf("Invalid original scale. Use C, F, or K.\n");
        return 1;
    }
    if (!(targ == 'C' || targ == 'F' || targ == 'K')) {
        printf("Invalid target scale. Use C, F, or K.\n");
        return 1;
    }
    if (orig == 'K' && val < 0.0) {
        printf("Invalid temperature: Kelvin cannot be negative.\n");
        return 1;
    }

    // Convert temperature and display
    double c = to_c(val, orig);
    double out = from_c(c, targ);
    printf("Converted temperature: %.2f %c\n", out, targ);

    // Classify and give advisory
    const char *cat, *adv;
    if (c < 0.0) {
        cat = "Freezing";
        adv = "Wear a heavy jacket and protect extremities!";
    } else if (c < 10.0) {
        cat = "Cold";
        adv = "Wear a jacket.";
    } else if (c < 25.0) {
        cat = "Comfortable";
        adv = "Light clothing is fine.";
    } else if (c < 35.0) {
        cat = "Hot";
        adv = "Drink lots of water!";
    } else {
        cat = "Extreme Heat";
        adv = "Avoid prolonged outdoor exposure; stay hydrated.";
    }

    printf("Temperature category: %s\n", cat);
    printf("Weather advisory: %s\n", adv);

    return 0;
}
