#include <stdio.h>
 #include <limits.h>

int main()
{
    int var1 = 17;
    int var = var1 + 5;
    printf("%d %d \n shakalaka boom boom!!!\n", var , var1);
    int A = 9, B = 7, C = 3;
    int result = A - var * B;
    printf(" so heres my first ever C program result : %d - %d * %d so the answer here is  \n", A, var , B);
    printf(" : %d \n", result);

 // CHECKING SIZE OF INTEGER (UNSIGNED AND SIGNED)
    printf("%u \n", sizeof(int));
    printf("%d \n ", sizeof(int));

 // CHECKING RANGE OF INTEGER (SIGNED) - introduced in limits.h header file
    int var2 = INT_MIN;
    int var3 = INT_MAX;
    printf(" the range of signed integer is from %d to %d \n", var2, var3);

// SHORT INT RANGE
    short var4 = SHRT_MIN;
    short var5 = SHRT_MAX;
    printf(" the range of signed short int is from %d to %d \n", var4, var5);

// LONG INT RANGE
    long var6 = LONG_MIN;
    long var7 = LONG_MAX;
    printf(" the range of signed long int is from %ld to %ld \n", var6, var7);

// LONG LONG INT RANGE
    long long var8 = LLONG_MIN;
    long long var9 = LLONG_MAX;
    printf(" the range of signed long long int is from %lld to %lld \n", var8, var9);

 // CHECKING RANGE OF INTEGER (UNSIGNED)
    unsigned int var10 = 0;
    unsigned int var11 = UINT_MAX;
    printf(" the range of unsigned integer is from %u to %u \n", var10, var11);

 // SHORT INT RANGE
    unsigned short var12 = 0;
    unsigned short var13 = USHRT_MAX;
    printf(" the range of unsigned short int is from %u to %u \n", var12, var13);

 // LONG INT RANGE
    unsigned long var14 = 0;
    unsigned long var15 = ULONG_MAX;
    printf(" the range of unsigned long int is from %lu to %lu \n", var14, var15);

 // LONG LONG INT RANGE
    unsigned long long var16 = 0;
    unsigned long long var17 = ULLONG_MAX;
    printf(" the range of unsigned long long int is from %llu to %llu \n", var16, var17);
    return 0;
}