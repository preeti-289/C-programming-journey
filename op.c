#include <stdio.h>

// DEPICTING THE USE OF ASSOCIATIVITY AND PRECEDENCE OF OPERATORS
int main()
{
// Demonstrating the use of arithmetic operators (+,-,*,/,%) and the modulus operator (%)
int a = 7, b = 5, c = 4;
printf("a * b / c = %d\n", a * b / c); 
printf("a + b - c * a %% b = %d\n\n ", a + b - c * a % b); 

// Demonstrating the use of increment and decrement operators (++, --)
int d = 17, e = 7, f = 16, g = 13;
printf("++d = %d\n", ++d ); // Pre-increment operator is used to increment the value of 'd' by 1 before it is used in the expression.
printf("--e = %d\n", --e ); // Pre-decrement operator is used to decrement the value of 'e' by 1 before it is used in the expression.
printf("f-- = %d\n", f-- ); // Post-decrement operator assigns the current value of 'f' to the expression and then decrements it by 1.
printf("g++ = %d\n", g++ ); // Post-increment operator assigns the current value of 'g' to the expression and then increments it by 1.
printf("d = %d, e = %d, f = %d, g = %d\n", d, e, f, g); // Displaying the updated values of 'd', 'e', 'f' and 'g' after the increment and decrement operations.
int op1 = d++ +e, op2 = d+ ++e, op3 = f-- -g, op4 = f- --g; // Using the updated values of 'd', 'e', 'f' and 'g' in expressions with multiple operands to demonstrate the use of increment and decrement operators.
printf("%d, %d, %d, %d\n", op1, op2, op3, op4 );
return 0;
}