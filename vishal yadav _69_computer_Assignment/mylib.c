#include "mylib.h"

int reverseDigits(int n) 
{
    int r = 0,a;
    while (n != 0)
     {
        a=n % 10;
        r = r * 10 + a;
        n /= 10;
    }
    return r;
}

int isArmstrong(int n)
 {
    int temp = n, sum = 0, b;
    while (n != 0) 
    {
        b = n % 10;
        sum = sum + b * b * b;
        n = n/10;
    }
    n=temp;
    return (sum == n);
}

int isAdams(int n)
 {
    int sqr = n*n;
    int rev_n = reverseDigits(n);
    int rev_sqr = reverseDigits(sqr);
    int square_rev = rev_n * rev_n;
    return (rev_sqr == square_rev);
}

int isPrime(int n)
 {
    if (n < 2)
        return 0;
    for (int i=2;i*i<=n;i++) 
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int isPrimePalindrome(int n)
 {
    int rev = reverseDigits(n);
    if (n == rev && isPrime(n))
        return 1;
    else
        return 0;
}
