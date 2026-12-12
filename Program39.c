
#include <stdio.h>

int main() {
    int r1,r2,r3,r4,r5,readings;
    float avg;
    
    printf("Enter readings:");
scanf("%d,%d,%d,%d,%d",&r1,&r2,&r3,&r4,&r5,readings);

    avg=(r1+r2+r3+r4+r5)/5;

    printf("avg%f",avg);

    if (avg<=50) {
        printf("NORMAL\n");
    }
    else {
        printf("HIGH");
    }

    
    return 0;
}
