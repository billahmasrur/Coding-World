#include <stdio.h>
#include <math.h>
int main()
{
    int ans1 = floor(4.3); // prints floor value of 4
    int ans2 = ceil(4.3); // prints ceiling value of 4
    int ans3 = round(3.5); // prints ceiling value when >3.5 else prints floor value.
    // sqrt(value) finds the square root of value.
    int ans4 = pow(4,3); // pow(x,y) calculates 4^(3).
    int ans5 = abs(-5); // prints absolute value Ex:abs(-5) = 5, abs(10) = 10
    printf("%d %d %d %d %d", ans1, ans2, ans3, ans4, ans5); // this function are from math.h file.
    return 0;
}