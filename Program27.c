#include <stdio.h>

int main() {
    int temperature;

    printf("Enter Temperature: ");
    scanf("%d", &temperature);

    if (temperature >= 100) {
        printf("very high\n");
    } else if (temperature >= 60) {
        printf("high\n");
    } else {
        printf("low\n");
    }

    return 0;
}
