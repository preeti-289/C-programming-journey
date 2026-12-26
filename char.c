#include <stdio.h>
#include <limits.h>

int main()
{
   char var = 'A';
   char var1 = 65; // ASCII VALUE OF A IS 65
    printf(" shazamnn!! the first alphabet is %c \n ", var);
    printf(" shazamnn!! the first alphabet is %c \n ", var1);

// CHECKING SIZE OF CHARACTER (UNSIGNED AND SIGNED)
    printf("%u \n", sizeof(char));
    printf("%d \n ", sizeof(char));

// CHECKING RANGE OF CHARACTER (SIGNED)
    signed char var2 = SCHAR_MIN;
    signed char var3 = SCHAR_MAX;
    printf(" the range of signed character is from %d to %d \n", var2, var3);

// SHORT CHARACTER RANGE
    short var4 = SHRT_MIN;
    short var5 = SHRT_MAX;
    printf(" the range of signed short character is from %d to %d \n", var4, var5);

// LONG CHARACTER RANGE
    long var6 = LONG_MIN;
    long var7 = LONG_MAX;
    printf(" the range of signed long character is from %ld to %ld \n", var6, var7);

// CHECKING RANGE OF CHARACTER (UNSIGNED)
    unsigned char var8 = 0;
    unsigned char var9 = UCHAR_MAX;
    printf(" the range of unsigned character is from %u to %u \n", var8, var9);

// SHORT CHARACTER RANGE
    unsigned short var10 = 0;
    unsigned short var11 = USHRT_MAX;
    printf(" the range of unsigned short character is from %u to %u \n", var10, var11);

// LONG CHARACTER RANGE - same as long int range and long long int range
    unsigned long var12 = 0;
    unsigned long var13 = ULONG_MAX;
    printf(" the range of unsigned long character is from %lu to %lu \n", var12, var13);
    return 0;
}