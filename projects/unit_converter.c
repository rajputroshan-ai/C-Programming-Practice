#include <stdio.h>

int main()
{
    int choice;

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
            printf("Celsius to Fahrenheit\n");
            break;

        case 2:
            printf("Fahrenheit to Celsius\n");
            break;

        case 3:
            printf("Kilometre to Metre\n");
            break;

        case 4:
            printf("Metre to Kilometre\n");
            break;

        case 5:
            printf("Kilogram to Gram\n");
            break;

        case 6:
            printf("Gram to Kilogram\n");
            break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}