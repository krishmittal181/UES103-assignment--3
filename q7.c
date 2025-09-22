#include <stdio.h>

int main() {
    int days;
    printf("Enter number of days late: ");
    scanf("%d", &days);

    if(days <= 5)
        printf("Fine = 0.50 Rs\n");
    else if(days <= 10)
        printf("Fine = 1 Rs\n");
    else if(days <= 30)
        printf("Fine = 5 Rs\n");
    else
        printf("Membership canceled\n");

    return 0;
}
