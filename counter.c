#include <stdio.h>
#include <ctype.h>

int main(void) {
    char c;
    int charCount = 0, wordCount = 0, vowelCount = 0;

    printf("Enter a sentence ending with a period: ");
    while ((c = getchar()) != '.') {
        charCount++;

        if (c == ' ') {
            wordCount++;
        }

        c = tolower(c);
        if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u') {
            vowelCount++;
        }
    }

    charCount++;           // count the final '.'
    wordCount++;           // count the last word

    printf("Length: %d\n", charCount);
    printf("Words: %d\n", wordCount);
    printf("Vowels: %d\n", vowelCount);

    return 0;
}
