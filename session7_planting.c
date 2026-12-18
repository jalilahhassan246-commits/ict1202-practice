#include <stdio.h>

int main(void)
{
    int rain, crop;

    /*
       Rainfall: I chose if and else if
       Crop: I chose if and else if
       Reason: They are simple and easy to understand.
    */

    printf("PLANTING ADVISOR - Group 00\n");

    /* Step 1: Enter rainfall */

    printf("Rainfall last week (mm, 0 to 300): ");
    if (scanf("%d", &rain) != 1)
    {
        printf("Rainfall must be a whole number from 0 to 300.\n");
        return 1;
    }

    if (rain < 0 || rain > 300)
    {
        printf("Rainfall must be a whole number from 0 to 300.\n");
        return 1;
    }

    /* Step 2: Enter crop */

    printf("Crop (1 maize, 2 beans, 3 coffee, 4 matooke): ");
    if (scanf("%d", &crop) != 1)
    {
        printf("Crop must be 1, 2, 3 or 4.\n");
        return 1;
    }

    if (crop < 1 || crop > 4)
    {
        printf("Crop must be 1, 2, 3 or 4.\n");
        return 1;
    }

    /* Step 3: Rainfall advice */

    if (rain <= 9)
    {
        printf("Too dry: do not plant. Water young plants.\n");
    }
    else if (rain <= 24)
    {
        printf("Light rain: plant only if you can water.\n");
    }
    else if (rain <= 60)
    {
        printf("Good rain: plant now.\n");
    }
    else
    {
        printf("Heavy rain: wait, and clear the drainage.\n");
    }

    /* Step 4: Crop advice */

    if (crop == 1)
    {
        printf("Tip: weed the maize after 3 weeks.\n");
    }
    else if (crop == 2)
    {
        printf("Tip: beans must not stand in water.\n");
    }
    else if (crop == 3)
    {
        printf("Tip: mulch around the coffee trees.\n");
    }
    else if (crop == 4)
    {
        printf("Tip: remove extra matooke suckers.\n");
    }

    return 0;
}

