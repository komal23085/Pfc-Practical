#include <stdio.h>
#include <string.h>
#include <ctype.h>

int validatePassword(char password[]) {
    int hasDigit = 0;
    int hasUpper = 0;
    int length = strlen(password);

    if (length < 8) {
        return 0;
    }
    for (int i = 0; i < length; i++) {
        if (isdigit(password[i])) {
            hasDigit = 1;
        }
        if (isupper(password[i])) {
            hasUpper = 1;
        }
    }
    if (hasDigit && hasUpper) {
        return 1;
    }  
    return 0;
}
int main() {
    char password[100];

    printf("Enter your password: ");

    fgets(password, sizeof(password), stdin);
   
    password[strcspn(password, "\n")] = 0;

    if (validatePassword(password)) {
        printf("Result: Valid Password! (Strong)\n");
    } else {
        printf("Result: Invalid Password! (Weak)\n");
        printf("Note: Must be 8+ chars, include 1 digit and 1 uppercase letter.\n");
    }
    return 0; 
}