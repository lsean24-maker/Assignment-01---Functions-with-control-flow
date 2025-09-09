#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <stdbool.h>

// 1. Maximum of Two Numbers
int max(int x, int y);

// 2. Factorial Function (assumes n >= 0 and fits in int for the test range)
int factorial(int n);

// 3. Check Even or Odd
bool isEven(int n);

// 4. Average of Two Numbers (returns a double)
double average(int x, int y);

// 5. Prime Number Check (assumes n > 0 in tests)
bool isPrime(int n);

// 6. Greatest Common Divisor (GCD) for positive integers
int gcd(int a, int b);

// 7. Least Common Multiple (LCM) for positive integers
int lcm(int a, int b);

// 8. Sum of Digits (assumes n > 0)
int sumOfDigits(int n);

// 9. Reverse a Number (handles negatives)
int reverseNumber(int n);

// 10. Count Digits (countDigits(0) == 1; handles negatives)
int countDigits(int n);

// 11. Armstrong Number Check (assumes n > 0)
bool isArmstrong(int n);

// 12. Fibonacci Sequence (nth number; fibonacci(0)=0, fibonacci(1)=1)
int fibonacci(int n);

// 13. Number of Proper Divisors (exclude n itself)
int numberOfDivisors(int n);

// 14. Perfect Number Check
bool isPerfect(int n);

// 15. Palindrome Check (negative numbers are not palindromes)
bool isPalindrome(int n);

#endif // FUNCTIONS_H
