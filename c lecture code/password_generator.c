#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void generatePassword(int length) {
    char lower[] = "abcdefghijklmnopqrstuvwxyz";
    char upper[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char digits[] = "0123456789";
    char symbols[] = "!@#$%^&*()_+-=[]{}|;:,.<>/?";
    
    char allCharacters[200];
    sprintf(allCharacters, "%s%s%s%s", lower, upper, digits, symbols);

    int size = 0;
    while (allCharacters[size] != '\0') {
        size++;
    }

    printf("Generated Password: ");
    for (int i = 0; i < length; i++) {
        int index = rand() % size;
        printf("%c", allCharacters[index]);
    }
    printf("\n");
}

int main() {
    int length;

    printf("Enter desired password length: ");
    scanf("%d", &length);

    srand(time(0)); // Seed the random generator

    if (length < 4) {
        printf("Password length should be at least 4.\n");
        return 0;
    }

    generatePassword(length);

    return 0;
}
