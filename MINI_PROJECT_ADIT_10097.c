#include <stdio.h>

int main() {
    // ADITYA 10097
    int num, sum;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num > 9) {
        sum = 0;

        while (num > 0) {
            sum = sum + (num % 10);
            num = num / 10;
        }

        num = sum;  
    }
    printf("Digital Root = %d\n", num);
    return 0;
}
// OUTPUT 
// Enter a number: 04101987
// Digital Root = 3
// Enter a number: 08112008
// Digital Root = 2
