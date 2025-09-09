#include "functions.h"
#include <cmath>
#include <cstdlib>

// helper: integer power to avoid floating error from std::pow
static int ipow(int base, int exp) {
    int result = 1;
    while (exp > 0) {
        if (exp & 1) result *= base;
        base *= base;
        exp >>= 1;
    }
    return result;
}

// 1. Maximum of Two Numbers
int max(int x, int y) {
    return (x > y) ? x : y;
}

// 2. Factorial Function (iterative; assumes n >= 0)
int factorial(int n) {
    int result = 1;
    for (int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}

// 3. Check Even or Odd
bool isEven(int n) {
    return (n % 2) == 0;
}

// 4. Average of Two Numbers (use wider intermediate to avoid overflow)
double average(int x, int y) {
    long long sum = static_cast<long long>(x) + static_cast<long long>(y);
    return static_cast<double>(sum) / 2.0;
}

// 5. Prime Number Check
bool isPrime(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if ((n & 1) == 0) return false;
    for (int d = 3; 1LL * d * d <= n; d += 2) {
        if (n % d == 0) return false;
    }
    return true;
}

// 6. Greatest Common Divisor (GCD) - Euclidean algorithm
int gcd(int a, int b) {
    a = std::abs(a);
    b = std::abs(b);
    if (a == 0) return b;
    if (b == 0) return a;
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

// 7. Least Common Multiple (LCM)
int lcm(int a, int b) {
    if (a == 0 || b == 0) return 0;
    int g = gcd(a, b);
    // use long long to avoid overflow then cast back (tests should be small)
    long long l = (static_cast<long long>(a) / g) * static_cast<long long>(b);
    if (l < 0) l = -l;
    return static_cast<int>(l);
}

// 8. Sum of Digits
int sumOfDigits(int n) {
    n = std::abs(n);
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

// 9. Reverse a Number
int reverseNumber(int n) {
    bool neg = n < 0;
    long long m = std::llabs(static_cast<long long>(n));
    long long rev = 0;
    while (m > 0) {
        rev = rev * 10 + (m % 10);
        m /= 10;
    }
    if (neg) rev = -rev;
    return static_cast<int>(rev);
}

// 10. Count Digits
int countDigits(int n) {
    if (n == 0) return 1;
    int cnt = 0;
    long long m = std::llabs(static_cast<long long>(n));
    while (m > 0) {
        m /= 10;
        ++cnt;
    }
    return cnt;
}

// 11. Armstrong Number Check
bool isArmstrong(int n) {
    if (n <= 0) return false;
    int digits = countDigits(n);
    int m = n;
    long long sum = 0;
    while (m > 0) {
        int d = m % 10;
        sum += ipow(d, digits);
        m /= 10;
    }
    return sum == n;
}

// 12. Fibonacci Sequence (iterative; fibonacci(0)=0, fibonacci(1)=1)
int fibonacci(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;
    int a = 0, b = 1;
    for (int i = 2; i <= n; ++i) {
        int c = a + b;
        a = b;
        b = c;
    }
    return b;
}

// 13. Number of Proper Divisors
int numberOfDivisors(int n) {
    if (n <= 1) return 0;
    int count = 0;
    for (int d = 1; 1LL * d * d <= n; ++d) {
        if (n % d == 0) {
            int q = n / d;
            if (d != n) ++count;            // proper divisor d (exclude n)
            if (q != d && q != n) ++count;  // paired divisor q (exclude duplicates and n)
        }
    }
    return count;
}

// 14. Perfect Number Check
bool isPerfect(int n) {
    if (n <= 1) return false;
    int sum = 1; // 1 is always a proper divisor for n>1
    for (int d = 2; 1LL * d * d <= n; ++d) {
        if (n % d == 0) {
            int q = n / d;
            sum += d;
            if (q != d) sum += q;
        }
    }
    return sum == n;
}

// 15. Palindrome Check
bool isPalindrome(int n) {
    if (n < 0) return false; // treat negatives as not palindromes
    return n == reverseNumber(n);
}
