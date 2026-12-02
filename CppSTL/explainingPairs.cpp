#include <iostream>
#include <string>
#include <utility> // pair, make_pair
#include <vector>

using namespace std;

/*
    PAIR — keep two related values together

    A pair is a small container with exactly two positions:
        .first  = the first value
        .second = the second value

    The two types can be the same or different. Include <utility> to use pair.
*/
void explainPair()
{
    cout << "=== PAIR ===\n";

    // Two integers grouped into one object.
    pair<int, int> p = {1, 2};
    cout << "first = " << p.first << ", second = " << p.second << '\n';

    // The types do not have to match: first is a string, second is an int.
    pair<string, int> student = {"Devansh", 20};
    cout << student.first << " is " << student.second << " years old.\n";

    // A pair can contain another pair. Read it from the outside inward:
    // q.second.first  -> outer second, then inner first (3)
    // q.second.second -> outer second, then inner second (4)
    pair<int, pair<int, int>> q = {1, {3, 4}};
    cout << "Nested pair: " << q.first << ' '
         << q.second.first << ' ' << q.second.second << '\n';

    // An array of pairs: array[1] is {3, 4}; its second value is 4.
    pair<int, int> points[] = {{1, 2}, {3, 4}, {5, 6}};
    cout << "points[1].second = " << points[1].second << "\n\n";

    // Another common way to make a pair; make_pair figures out the types.
    auto valueAndIndex = make_pair(42, 3);
    cout << "Value " << valueAndIndex.first
         << " is at index " << valueAndIndex.second << ".\n";

    /*
        Where pairs show up in DSA:
        - (value, index), e.g. remember where a number came from
        - (row, column), e.g. a cell in a grid
        - (neighbour, weight), e.g. an edge in a weighted graph

        A vector<pair<int, int>> is useful when you need a changing list
        of such two-value records. Pair members are named first and second;
        they are not called key/value unless your own meaning says so.
    */
}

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

    // Access by index. at() checks the index and throws if it is out of range;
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
    explainPair();
    explainVector();
    return 0;
}
