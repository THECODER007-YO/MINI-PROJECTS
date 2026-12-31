#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;
    int score = 0;

    printf("=== Password Strength Checker ===\n");
    printf("Enter a password to evaluate: ");
    fgets(password, sizeof(password), stdin);
    password[strcspn(password, "\n")] = '\0';

    int len = (int)strlen(password);

    for (int i = 0; i < len; i++) {
        if (isupper((unsigned char)password[i])) hasUpper = 1;
        else if (islower((unsigned char)password[i])) hasLower = 1;
        else if (isdigit((unsigned char)password[i])) hasDigit = 1;
        else hasSpecial = 1;
    }

    if (len >= 8) score++;
    if (len >= 12) score++;
    if (hasUpper) score++;
    if (hasLower) score++;
    if (hasDigit) score++;
    if (hasSpecial) score++;

    printf("\n--- Analysis ---\n");
    printf("Length: %d characters\n", len);
    printf("Uppercase: %s | Lowercase: %s | Digit: %s | Special: %s\n",
           hasUpper ? "Yes" : "No",
           hasLower ? "Yes" : "No",
           hasDigit ? "Yes" : "No",
           hasSpecial ? "Yes" : "No");

    printf("Strength: ");
    if (score <= 2) {
        printf("WEAK\n");
    } else if (score <= 4) {
        printf("MODERATE\n");
    } else {
        printf("STRONG\n");
    }

    return 0;
}
