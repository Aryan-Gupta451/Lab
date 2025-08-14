#include <stdio.h>

int main() {
    int number;
    int prime_count = 0;
    int composite_count = 0;

    printf("Enter numbers to check (enter -1 to stop):\n");

    do {
        printf("Enter a number: ");
        scanf("%d", &number);

        if (number != -1) {
            if (number == 1) {
                printf("1 is neither prime nor composite.\n");
            } else if (number > 1) {
                // We'll use an integer as a flag. 1 means it's a prime, 0 means it's not.
                int is_prime_flag = 1;
                int i = 2;

                while (i < number) {
                    if (number % i == 0) {
                        is_prime_flag = 0; // Found a factor, so it's not prime.
                        break;
                    }
                    i++;
                }

                if (is_prime_flag == 1) {
                    prime_count++;
                    printf("%d is a prime number.\n", number);
                } else {
                    composite_count++;
                    printf("%d is a composite number.\n", number);
                }
            } else {
                printf("Invalid input. Please enter a positive number greater than 0.\n");
            }
        }

    } while (number != -1);

    printf("\n--- Summary ---\n");
    printf("Total prime numbers entered: %d\n", prime_count);
    printf("Total composite numbers entered: %d\n", composite_count);

    return 0;
}
