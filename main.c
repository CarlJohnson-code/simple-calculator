
#include <stdio.h>

int main(void) {
    float number1, number2;
    char symbol;
    float res = 0.0;
    printf("Enter the first number:");
    scanf("%f", &number1);
    printf("Enter the second number:");
    scanf("%f", &number2);
    printf("Enter the sign of the mathematical operation:");
    scanf(" %c", &symbol);
  
    switch (symbol) {
        case '+':
            res = number1 + number2;
            break;
        case '-':
            res = number1 - number2;
            break;
        case '*':
            res = number1 * number2;
            break;
        case '/':
            if(number2 == 0){
                printf("Error: division by zero!\n");
                return 1;
            }
            res = number1 / number2;
            break;
        default:
            printf("Error\n");
            return 1;
    }
    printf("Result:%f\n",res);
    return 0;
}
