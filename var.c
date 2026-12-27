#include <stdio.h>

int var = 10; // GLOBAL VARIABLE DECLARATION
int nice; // UNINITIALIZED GLOBAL VARIABLE DECLARATION

int fin(); // FUNCTION DECLARATION - outside and before the main function

int main()
{
    {
    // 1st LOCAL VARIABLE DECLARATION
    int var1 = 20;
    {
        // 2nd LOCAL VARIABLE DECLARATION
        int var2 = 30;
        printf("%d, %d \n ", var, var2); // ACCESSING GLOBAL VARIABLE AND INNER BLOCK LOCAL VARIABLE
    }
    printf("%d \n ", var1); // ACCESSING LOCAL VARIABLE
    }
     // 3rd LOCAL VARIABLE DECLARATION
    int var3 = 40;
    int nicee; // UNINITIALIZED LOCAL VARIABLE DECLARATION
    printf("%d, %d, %d \n", var, var3, nicee); // ACCESSING GLOBAL VARIABLE, LOCAL VARIABLE, AND UNINITIALIZED LOCAL VARIABLE
    fin(); // FUNCTION CALL
}

int fin() // FUNCTION DEFINITION
{
printf("%d, %d \n", var, nice); // ACCESSING GLOBAL VARIABLE AND UNINITIALIZED GLOBAL VARIABLE
return 0;
}
