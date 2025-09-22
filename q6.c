#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if(n % 5 == 0 && n % 8 == 0)
        printf("Divisible by both 5 and 8");
    else if(n % 5 == 0)
        printf("Divisible by 5");
    else if(n % 8 == 0)
        printf("Divisible by 8");
    else
        printf("Not divisible by 5 or 8");

    return 0;
}
