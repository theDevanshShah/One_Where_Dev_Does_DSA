#include <iostream>
#include <cmath>
using namespace std;

bool isArmstrongNumber(int n)
{

    // let's first extract the numbers
    int originalNumber = n;
    int sum = 0;
    bool isArmstrongNumber;
    int digits = log10(originalNumber) + 1;
    while (n > 0)
    {
        int lastDigit = n % 10;
        // cout << " lastDigit : " << lastDigit << endl;
        // 371 % 10 = 1
        // 37 % 10 = 7
        // 3 % 10 = 3

        long long digitPower = 1;

        for (int i = 0; i < digits; i++)
        {
            digitPower *= lastDigit;
        }

        sum += digitPower;
        // cout << sum << endl;
        // 0 = 0 + (1 * 1 * 1) = 0 + 1 = 1
        // 1 = 1 + (7 * 7 * 7) = 1 + 343 = 344
        // 344 = 344 + (3* 3*3) = 344 + 27 = 371

        // now sum = 371

        n = n / 10;
        // 371 = 371 / 10 = 37
        // 37 = 37 / 10 = 3
        // 3 = 3 / 10 = 0
    }

    // cout << "originalNumber : " << originalNumber << endl;
    // cout << "sum : " << sum << endl;

    if (originalNumber == sum)
    {
        isArmstrongNumber = true;
        cout << "true";
    }
    else
    {
        isArmstrongNumber = false;
        cout << "false";
    }

    return isArmstrongNumber;
}
int main()
{
    isArmstrongNumber(371);
    isArmstrongNumber(1634);
    isArmstrongNumber(13);
    return 0;
}