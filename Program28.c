#include <stdio.h>

int main() {
    int speed;

    printf("Enter speed:");
    scanf("%d",&speed);

    if ("speed >=120") {
        printf("very high");
    }
    else if ("speed >=80") {
        printf("high");
    }
    else {
        printf("low");
    }
    return 0;
}
