//Using while loop

#include <stdio.h>

int main() {
    int correct_passcode = 1234, input, attempts = 3;
    while (attempts > 0) {
        printf("Enter the 4 digit passcode:");
        scanf("%d", &input);
        if (input == correct_passcode) {
            printf("Login successful! Welcome.\n");
            return 0;
        }
        else {
            attempts -= 1;
            if (attempts > 0) {
                printf("Incorrect passcode. %d attempts remaining. Try again.\n", attempts);
            }
        }
    }
    printf("Access denied\n");
    return 0;
}



//Using for loop

#include <stdio.h>

int main() {
    int correct_passcode = 1234, input;
    for (int attempts = 3; attempts > 0; attempts--) {
        printf("Enter 4-digit passcode: ");
        scanf("%d", &input);
        if (input == correct_passcode) {
            printf("Login successful! Welcome.\n");
            return 0;
        } 
        else if (attempts > 1) {
            printf("Incorrect passcode. %d attempts remaining", attempts);
        }
    }
    printf("Access denied.\n");
    return 0;
}