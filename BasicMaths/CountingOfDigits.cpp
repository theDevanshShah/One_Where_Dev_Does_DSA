#include <iostream>
using namespace std;

// https://www.naukri.com/code360/problems/number-of-digits_9173?leftPanelTabValue=PROBLEM
int countDigits(int n)
{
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