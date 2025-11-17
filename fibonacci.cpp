#include <iostream>
#include <cmath>
using namespace std;

int rec()
{
    cout << "Enter a positive integer: ";
    int n;
    cin >> n;
    return n;
}

long long factorialRecursive(int n)
{
    if (n == 0)
        return 1;
    else
        return n * factorialRecursive(n - 1);
}

long long factorialIterative(int n)
{
    long long result = 1;
    for (int i = 1; i <= n; i++)
        result *= i;
    return result;
}

long long fibonacciRecursive(int n)
{
    if (n <= 1)
        return n;
    else
        return fibonacciRecursive(n - 1) + fibonacciRecursive(n - 2);
}

long long fibonacciIterative(int n)
{
    if (n == 0)
        return 0;
    int fir = 0, sec = 1;
    for (int i = 2; i <= n; i++)
    {
        int next = fir + sec;
        fir = sec;
        sec = next;
    }
    return sec;
}

int main()
{
    int n = rec();
    cout << "\nFactorial (Iterative): " << factorialIterative(n) << endl;
    cout << "Factorial (Recursive): " << factorialRecursive(n) << endl;
    cout << "Fibonacci (Iterative): " << fibonacciIterative(n) << endl;
    cout << "Fibonacci (Recursive): " << fibonacciRecursive(n) << endl;
    return 0;
}