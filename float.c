#include <stdio.h>
#include <float.h>

int main()
{
    // SIZE OF FLOATING POINT DATA TYPES
    printf("%d \n", sizeof(long double));
    printf("%d \n", sizeof(double));
    printf("%d \n", sizeof(float));


// CHECKING RANGE OF FLOATING POINT DATA TYPES - introduced in float.h header file

    float var1 = FLT_MIN;
    float var2 = FLT_MAX;
    printf(" the range of float is from %e to %e \n", var1, var2);

    double var3 = DBL_MIN;
    double var4 = DBL_MAX;
    printf(" the range of double is from %le to %le \n", var3, var4);

    long double var5 = LDBL_MIN;
    long double var6 = LDBL_MAX;
    printf(" the range of long double is from %Le to %Le \n", var5, var6);
    return 0;
}