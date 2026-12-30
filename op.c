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
printf("++d = %d\n", ++d ); // preincrement operator
printf("--e = %d\n", --e ); // predecrement operator
printf("f-- = %d\n", f-- ); // postdecrement operator
printf("g++ = %d\n", g++ ); // postincrement operator
printf("d = %d, e = %d, f = %d, g = %d\n", d, e, f, g); // Displaying the updated values of 'd', 'e', 'f' and 'g' after the increment and decrement operations.
int op1 = d++ +e, op2 = d+ ++e, op3 = f-- -g, op4 = f- --g; // Using the updated values of 'd', 'e', 'f' and 'g' in expressions with multiple operands to demonstrate the use of increment and decrement operators.
printf("%d, %d, %d, %d\n\n", op1, op2, op3, op4 );

// Demonstrating the use of relational operators (==, !=, >, <, >=, <=)
int h = 10, i = 20, j = 10;
if (h == j)
{
    printf("h is equal to j\n");
}
if (h != i)
{
    printf("h is not equal to i\n");
}
if (i > h)
{
    printf("i is greater than h\n");
}
if (h < i)
{
    printf("h is less than i\n");
}
if (i >= j)
{
    printf("i is greater than or equal to j\n");
}
if (h <= j)
{
    printf("h is less than or equal to j\n\n");
}

// Demonstrating the use of logical operators (&&, ||, !)
return 0;
}