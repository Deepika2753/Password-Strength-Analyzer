#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char password[100];
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;
    int i, length;

    printf("Enter a password: ");
    scanf("%99s", password);  // safer input

    length = strlen(password);

    for(i = 0; password[i] != '\0'; i++) {
        if(isupper(password[i]))
            hasUpper = 1;
        else if(islower(password[i]))
            hasLower = 1;
        else if(isdigit(password[i]))
            hasDigit = 1;
        else
            hasSpecial = 1;
    }

    printf("\n=== Password Analysis ===\n");
    printf("Length: %d\n", length);

    // Show missing conditions
    if (!hasUpper) printf("Missing: Uppercase letter\n");
    if (!hasLower) printf("Missing: Lowercase letter\n");
    if (!hasDigit) printf("Missing: Digit\n");
    if (!hasSpecial) printf("Missing: Special character\n");

    // Strength logic
    if(length >= 8 && hasUpper && hasLower && hasDigit && hasSpecial)
        printf("Strength: Strong\n");
    else if(length >= 6 && (hasDigit || hasUpper || hasLower))
        printf("Strength: Medium\n");
    else
        printf("Strength: Weak\n");

    return 0;
}