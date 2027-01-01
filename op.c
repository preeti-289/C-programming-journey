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
int k = 5, l = 10, m = 15;
if ( k == 5 && k != 6 && k <= 56 && k > 4 ) //AND operator makes sure that all the conditions are true 
{
    printf(" Welcome to this beautiful world of operators\n");  
}
if ( l == 10 || l != 11 || l >= 9 || l < 12 ) //OR operator makes sure that at least one of the conditions is true
{
    printf(" Ssup ding dong\n");
}
if ( !(m == 16 )) //NOT operator negates the condition i.e. if the condition is true, it becomes false and vice versa
{
    printf("lodi dodi , we like to party\n\n");
}

// Short circuit evaluation of AND operator
int n = 5, o = 10;
if ( n != 5 && o++ )
{
    printf("This will not be printed\n");
}
printf("o = %d\n", o); // The value of 'o' will not be incremented because the first condition is false, so the second condition will not be evaluated due to short circuit evaluation of AND operator.

// Short circuit evaluation of OR operator
if ( n == 5 || o++ )
{
    printf(" Condition met!\n");
}
printf("o = %d\n\n", o); // The value of 'o' will not be incremented because the first condition is true, so the second condition will not be evaluated due to short circuit evaluation of OR operator.

// Demonstrating the use of bitwise operators (&, |, ^, ~, <<, >>) i.e. AND, OR, XOR, NOT, left shift and right shift operators
int p = 7, q = 12;
printf("p & q = %d\n", p & q);
printf("p | q = %d\n", p | q);
printf("p ^ q = %d\n", p ^ q);
printf("~p = %d\n", ~p);
printf("p << 2 = %d\n", p << 2);
printf("q >> 1 = %d\n", q >> 1); 

// Using XOR operator to swap two numbers
p = p ^ q;
q = p ^ q;
p = p ^ q;
printf("By xor we get, p = %d, q = %d\n\n", p, q); // Displaying the swapped values of 'p' and 'q' using the XOR operator.

// Conditional operator (?:) demonstration
int var = 75, var1 = 50;
int result;
result = sizeof(var) ? ( var1 > 25 ? (( var == 75 ) ? 'B' : 0) : 0) : 0;
printf("%d\n", result);
return 0;   
}