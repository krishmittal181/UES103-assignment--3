#include <stdio.h>
#include <math.h>

int main() {
    int arr[5], i, max, min, sum = 0;
    float mean, sd = 0;

    printf("Enter 5 numbers: ");
    for(i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    mean = sum / 5.0;
    max = min = arr[0];
    for(i = 0; i < 5; i++) {
        if(arr[i] > max) max = arr[i];
        if(arr[i] < min) min = arr[i];
        sd += pow(arr[i] - mean, 2);
    }
    sd = sqrt(sd / 5);

    printf("Average = %.2f\nMax = %d\nMin = %d\nStd Dev = %.2f\n", mean, max, min, sd);
    return 0;
}
