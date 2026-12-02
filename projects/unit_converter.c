#include <stdio.h> 

int main()
{
    int choice;
    float value, result;

    printf("===== UNIT CONVERTER =====\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Kilometre to Metre\n");
    printf("4. Metre to Kilometre\n");
    printf("5. Kilogram to Gram\n");
    printf("6. Gram to Kilogram\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter Celsius: ");
            scanf("%f", &value);
            result = (value * 9 / 5)+32;
       printf("Fahrenheit = %f\n", result);
       break;

        case 2:
            printf("Enter Fahrenheit: ");
            scanf("%f", &value);
           result = (value - 32) * 5 / 9;
        printf("Celsius = %f\n", result);
        break;
            

        case 3:
            printf("Enter Kilometres: ");
            scanf("%f", &value);
            result = value * 1000;
        printf("Metres = %f\n", result);
        break;


        case 4:
            printf("Enter Metres: ");
            scanf("%f", &value);
            result = value / 1000;
     printf("Kilometres = %f\n", result);
     break;
        case 5:
            printf("Enter Kilograms: ");
            scanf("%f", &value);
            result = value * 1000;
    printf("Grams = %f\n", result);
    break;

            
        case 6:
            printf("Enter Grams: ");
            scanf("%f", &value);
            result = value / 1000;
    printf("Kilograms = %f\n", result);
    break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}