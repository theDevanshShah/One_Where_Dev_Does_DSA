#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main()
{
    // Write your code here
    int n;
    cin >> n;
    int counter = 0;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            counter++;
        }
    }

    if (counter == 2)
    {
        cout << true;
    }
    else
    {
        cout << false;
    }
    return 0;
}