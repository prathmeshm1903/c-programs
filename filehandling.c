#include <stdio.h>

int main() {
    FILE *fptr;
    char filename[50], ch;

    printf("Enter filename: ");
    scanf("%s", filename);

    fptr = fopen(filename, "w");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter text (end with ~):\n");
    while ((ch = getchar()) != '~')
        fputc(ch, fptr);

    fclose(fptr);

    printf("\nContent written successfully!\n");
    return 0;
}
