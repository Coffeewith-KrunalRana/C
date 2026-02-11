#include <stdio.h>

long long power(int base, int exp) {
    long long result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

int main() {
    int choice, x, x1;
    char again;

    while (1) {
        printf("\n==== CALCULATOR ====\n");
        printf("1. ADDITION\n2. SUBTRACTION\n3. MULTIPLICATION\n4. DIVISION\n5. MODULO\n6. POWER\n\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 0) {
            printf("Exiting...\n");
            break;
        }

        printf("Enter two numbers: ");
        scanf("%d %d", &x, &x1);

        switch (choice) {
            case 1:
                printf("Result: %d + %d = %d\n", x, x1, x + x1);
                break;
            case 2:
                printf("Result: %d - %d = %d\n", x, x1, x - x1);
                break;
            case 3:
                printf("Result: %d * %d = %d\n", x, x1, x * x1);
                break;
            case 4:
                if (x1 == 0) printf("Error: Division by zero!\n");
                else printf("Result: %d / %d = %d\n", x, x1, x / x1);
                break;
            case 5:
                if (x1 == 0) printf("Error: Modulo by zero!\n");
                else printf("Result: %d %% %d = %d\n", x, x1, x % x1);
                break;
            case 6:
                printf("Result: %d ^ %d = %lld\n", x, x1, power(x, x1));
                break;
            default:
                printf("Invalid choice!\n");
        }

        printf("Do you want to perform another operation? (y/n): ");
        scanf(" %c", &again);
        if (again != 'y' && again != 'Y') break;
    }

    return 0;
}
