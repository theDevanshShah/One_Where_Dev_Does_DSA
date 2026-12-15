#include <iostream>
#include <vector>

using namespace std;

/*
    VECTOR — a resizable list of values of one type

    Unlike a fixed-size C++ array, a vector can grow or shrink while the
    program runs. Include <vector> to use it.
*/
void explainVector()
{
    cout << "=== VECTOR ===\n";

    // Start empty, then add values at the end.
    vector<int> numbers;
    numbers.push_back(10);
    numbers.push_back(20);
    numbers.emplace_back(30); // constructs the new last element in place

    cout << "Values: ";
    for (int value : numbers) // range-based loop: visit each actual value
    {
        cout << value << ' ';
    }
    cout << '\n';

    /*
        size()     = number of values currently in the vector
        capacity() = number of values it can hold before it needs to grow

        capacity is an implementation detail and may be larger than size.
        Only indices from 0 through size()-1 contain vector elements.
        Never read numbers[numbers.size()] just because capacity is bigger.
    */
    cout << "size = " << numbers.size()
         << ", capacity = " << numbers.capacity() << '\n';

    // Make a vector with 4 copies of 7; braces instead mean listed values.
    vector<int> fourSevens(4, 7); // {7, 7, 7, 7}
    vector<int> explicitValues = {7, 8, 9};

    // at() checks the index and throws if it is out of range;
    // [] is shorter, but does not perform that check.
    cout << "explicitValues[1] = " << explicitValues[1]
         << ", at(1) = " << explicitValues.at(1) << '\n';
    cout << "first = " << explicitValues.front()
         << ", last = " << explicitValues.back() << '\n';

    // pop_back removes the last element. Check non-empty before using it.
    if (!explicitValues.empty())
    {
        explicitValues.pop_back();
    }

    // Insert and erase use iterators. begin() points to index 0.
    vector<int> items = {10, 20, 30, 40, 50};
    items.insert(items.begin() + 2, 99); // insert 99 at index 2
    // Erase range [begin()+1, begin()+3): removes indices 1 and 2;
    // the end position is excluded.
    items.erase(items.begin() + 1, items.begin() + 3);

    cout << "After insert/erase: ";
    for (int value : items)
    {
        cout << value << ' ';
    }
    cout << '\n';

    // clear() removes every element: size becomes 0. Capacity may remain.
    items.clear();
    cout << "empty = " << boolalpha << items.empty()
         << ", size = " << items.size()
         << ", capacity may still be " << items.capacity() << '\n';

    // reserve asks for room; it does NOT create elements or change size.
    vector<int> planned;
    planned.reserve(100);
    cout << "After reserve(100): size = " << planned.size()
         << ", capacity is at least 100\n";

    /*
        Quick complexity intuition:
        - push_back / emplace_back: amortized O(1)
        - access by index: O(1)
        - inserting/erasing in the middle: O(n), because later values shift

        Common beginner traps:
        - empty() returns true when empty; it does not empty the vector.
        - pop_back() removes one value; it does not return that value.
        - capacity() is not the number of values; size() is.
        - begin()+i is valid only when i is a valid position for that operation.
    */
}

int main()
{
    explainVector();
    return 0;
}
