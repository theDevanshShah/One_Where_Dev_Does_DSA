#include <iostream>
using namespace std;

bool palindrome(int n)
{
    int reversedNumber = 0;
    int duplicateNumber = n;
    while (n > 0)
    {
        int lastDigit = n % 10;
        reversedNumber = (reversedNumber * 10) + lastDigit;
        n = n / 10;
    }

    if (duplicateNumber == reversedNumber)
    {
        cout << "true";
    }
    else
        cout << "false";

    return duplicateNumber;
};

int main()
{
    palindrome(323);
}
