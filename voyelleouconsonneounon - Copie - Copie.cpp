#include <stdio.h>

int main() {
    char ch;

    while (1) {
        printf("Entrez une lettre (ou '#' pour quitter) : ");
        scanf(" %c", &ch);

        if (ch == '#') {
            break;
        }

        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
                printf("%c est une voyelle.\n", ch);
            } else {
                printf("%c est une consonne.\n", ch);
            }
        } else {
            printf("%c n'est ni une voyelle ni une consonne.\n", ch);
        }
    }

    return 0;
}

