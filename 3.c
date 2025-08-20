#include <stdio.h>


int reverseNumber(int num) {
    int rev = 0;

    
    rev = (num % 10) * 100;    
    num = num / 10;

    rev += (num % 10) * 10;    
    num = num / 10;

    rev += num;                

    return rev;
}

int main() {
    int number;

    printf("Enter a 3-digit number: ");
    scanf("%d", &number);

    
    if (number < 100 || number > 999) {
        printf("Please enter a valid 3-digit number.\n");
    } else {
        int reversed = reverseNumber(number);
        printf("The reversed number is: %d\n", reversed);
    }

    return 0;
}
