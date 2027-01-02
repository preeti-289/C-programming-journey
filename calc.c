#include <stdio.h>

int main()
{
    int a, b;
    char op;
    printf(" The first number is: ");
    scanf("%d", &a);
    printf(" The operator is: ");
    scanf(" %c", &op);
    printf(" The second number is: ");
    scanf("%d", &b);
    switch (op) // Switch statement is used instead of if-else statements to make the code more readable and efficient when dealing with multiple conditions based on the operator input.
    {
    case '+':       
    printf(" Result: %d + %d = %d \n", a, b, a + b);
        break;
    case '-':
        printf(" Result: %d - %d = %d \n", a, b, a - b);
        break;
    case '*':       
        printf(" Result: %d * %d = %d \n", a, b, a * b);
        break;
    case '/':
        if (b != 0)
            printf(" Result: %d / %d = %d \n", a, b, a / b);
        else
            printf(" Error: Division by zero is not allowed.\n");
        break;
    case '%':
        if (b != 0)
            printf(" Result: %d %% %d = %d \n", a, b, a % b); // Use %% to print the % symbol otherwise it will be treated as a format specifier
        else
            printf(" Error: Division by zero is not allowed.\n");
        break;
    default:            
        printf(" Error: Invalid operator.\n");
        break;
    }
    return 0;
}