#include <iostream>
using namespace std;

int countDigits(int n)
{
    // Write your code here.
    int count = 0;
    while (n > 0)
    {
        int lastdigit = n % 10;
        count = count + 1;
        n = n / 10;
    }

    return count;
}

int main()
{
    countDigits(123);
    return 0;
}