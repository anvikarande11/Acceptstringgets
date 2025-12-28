#include <stdio.h>


int main() {
    char str[50];

    printf("Enter a string: ");
    gets(str);   // unsafe but used as per question requirement

    printf("You entered: %s", str);

    return 0;
}

