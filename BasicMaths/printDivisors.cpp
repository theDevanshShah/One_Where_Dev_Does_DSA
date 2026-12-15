#include <iostream>
#include <vector>
using namespace std;

int *printDivisors(int n, int &size)
{
    vector<int> arrayOfDivisors;

    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0)
            arrayOfDivisors.push_back(i);
    }

    size = arrayOfDivisors.size();
    int *arr = new int[size];

    for (int i = 0; i < arrayOfDivisors.size(); i++)
    {
        arr[i] = arrayOfDivisors[i];
    }

    return arr;
}

int main()
{
    int size = 0;
    int *divisors = printDivisors(10, size);

    for (int i = 0; i < size; i++)
    {
        cout << divisors[i] << " ";
    }

    delete[] divisors;
    return 0;
}