#include <stdio.h>

int main()
{
    char ch;
    printf("Enter Character: ");
    scanf(" %c", &ch); // Added a leading space before %c to skip any leftover whitespace
    
    if (ch >= 'A' && ch <= 'Z') {
        printf("Upper case\n");
    }
    else if (ch >= 'a' && ch <= 'z') {
        printf("Lower case\n");
    }
    else {
        printf("Not an alphabet\n");
    }

    return 0;
}
