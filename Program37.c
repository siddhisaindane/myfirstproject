
#include <stdio.h>

int attendance() {

    printf("Enter Attendance:");
    scanf("%d",attendance );

    if (attendance >=75) {
        printf("SAFE");
    }
    else if (attendance >=50 && attendance <=74) {
        printf("DEFAULTER");
    }
    else {
        printf ("CRITICAL DEFAULTER ");
    }
    return 0;
}
