#include <iostream>
#include <list>

using namespace std;

/*
    std::list — a doubly linked list from the C++ Standard Library

    A list stores values in nodes connected to the previous and next nodes.
    Unlike vector, its elements are not kept next to each other in memory.
    Include <list> to use std::list.

    Think of each node as a box with links:
        previous <-> [ value ] <-> next

    This makes adding/removing at either end convenient, but accessing an
    element by index is not supported. To reach the 5th item, you walk there.
*/
int main()
{
    list<int> numbers = {20, 30, 40};

    // Add/remove at either end.
    numbers.push_front(10); // {10, 20, 30, 40}
    numbers.push_back(50);  // {10, 20, 30, 40, 50}
    numbers.emplace_back(60); // constructs a new last value in place

    cout << "List values: ";
    for (int value : numbers)
    {
        cout << value << ' ';
    }
    cout << '\n';

    cout << "first = " << numbers.front()
         << ", last = " << numbers.back() << '\n';
    cout << "size = " << numbers.size()
         << ", empty = " << boolalpha << numbers.empty() << "\n\n";

    // A list iterator works like the one from the vector lesson:
    // begin() points at the first value; end() is just after the last value.
    // Use *it to read the value at the position. Never dereference end().
    cout << "Walk with an iterator: ";
    for (auto it = numbers.begin(); it != numbers.end(); ++it)
    {
        cout << *it << ' ';
    }
    cout << '\n';

    /*
        Unlike vector iterators, list iterators are bidirectional:
        ++it moves forward and --it moves backward, one node at a time.
        They do not support jumps like it + 3, and list has no [] indexing.
    */
    auto it = numbers.begin();
    ++it; // move from 10 to 20
    cout << "Second value by walking: " << *it << '\n';

    // Insert before the iterator; erase the element at the iterator.
    // With a valid iterator, these operations do not shift all later values.
    numbers.insert(it, 15); // {10, 15, 20, 30, 40, 50, 60}
    it = numbers.begin();
    ++it;                   // points to 15
    numbers.erase(it);      // removes 15

    cout << "After insert and erase: ";
    for (int value : numbers)
    {
        cout << value << ' ';
    }
    cout << '\n';

    // pop_front/pop_back remove values; they do not return the removed value.
    numbers.pop_front();
    numbers.pop_back();

    /*
        Quick comparison with vector:
        - list: no random indexing; walk with iterators to reach an item.
        - list: insert/erase at a known position is O(1), but finding that
          position by walking is O(n).
        - vector: supports fast indexing and usually uses less memory, but
          insert/erase in the middle shifts later elements.
        - list uses extra memory for links between nodes.

        Common traps:
        - list has no numbers[i] and no iterator arithmetic like begin()+i.
        - Never use front(), back(), pop_front(), or pop_back() on an empty list.
        - Inserting/erasing a list node keeps other element iterators valid;
          an iterator to an erased node is invalid and must not be reused.
        - Choose list when its operations fit the problem; vector is the usual
          default for a simple sequence of values.
    */

    return 0;
}
