/*
John Wallis, British mathematician developed the following expression to compute the constant π:

π   2·2   4·4   6·6   8·8
─ = ─── · ─── · ─── · ─── · …
2   1·3   3·5   5·7   7·9

Identify the repeating pattern in the formula, and write a program to evaluate it up to the first n factors (n is obtained from the user). Test the program with n=10, n=100 and n=1000 settings!
*/

// This algorithm can correctly print the value of pi until the 7th digit, post decimal point. 3.1415926(after 6, it's inaccurate)
// We could make an algorith for the denominator, but there is no point of that.
// The denominator is always less than the numerator, by 1.
#include <stdio.h>

int main()
{
    double halfpi = 1;
    int n;
    double numerator = 2;
    printf("Give me a number: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        halfpi = halfpi * ((numerator * numerator) / ((numerator * numerator) - 1));
        numerator = numerator + 2;
    }
    printf("Value of pi is approximately: %0.50f", halfpi * 2);
    return 0;
}