#include <deque>
#include <iostream>

using namespace std;

/*
    std::deque — a double-ended queue

    "Deque" is commonly pronounced "deck". It stores a sequence of values
    and lets you add/remove values efficiently at BOTH the front and back.

        front                                      back
          |                                          |
          v                                          v
        [ 1 ] <-> [ 2 ] <-> [ 3 ] <-> [ 4 ] <-> [ 5 ]

    Include <deque> to use std::deque. All elements have the same type:
        deque<int> numbers;

    A deque supports indexing like a vector, but unlike vector its elements
    are not guaranteed to live in one contiguous block of memory. Its exact
    internal storage layout is implementation-specific.

    It has no capacity() or reserve(). Use size() to count actual elements.
*/

int main()
{
    cout << boolalpha;

    // Start with the same five values as the small original example.
    deque<int> firstDeque = {1, 2, 3, 4, 5};

    cout << "Starting deque: ";
    for (int value : firstDeque)
    {
        cout << value << ' ';
    }
    cout << '\n';

    /*
        Like vector, deque supports random access:
        - [] is convenient, but does not check whether the index is valid.
        - at() checks the index and throws std::out_of_range if invalid.
        Valid indexes are 0 through size()-1.
    */
    cout << "Element at index 2: " << firstDeque[2] << '\n';
    cout << "Checked access at index 2: " << firstDeque.at(2) << '\n';
    cout << "First = " << firstDeque.front()
         << ", last = " << firstDeque.back()
         << ", size = " << firstDeque.size()
         << ", empty = " << firstDeque.empty() << "\n\n";

    /*
        The key deque feature: efficient changes at BOTH ends.
        push_* copies a value; emplace_* constructs a value in the deque.
    */
    firstDeque.push_front(0);   // {0, 1, 2, 3, 4, 5}
    firstDeque.emplace_front(-1); // {-1, 0, 1, 2, 3, 4, 5}
    firstDeque.push_back(6);    // {-1, 0, 1, 2, 3, 4, 5, 6}
    firstDeque.emplace_back(7); // {-1, 0, 1, 2, 3, 4, 5, 6, 7}

    cout << "After adding at both ends: ";
    for (int value : firstDeque)
    {
        cout << value << ' ';
    }
    cout << '\n';

    // pop_* removes an element; it does not return the removed value.
    // Only call these when the deque is not empty.
    firstDeque.pop_front();
    firstDeque.pop_back();
    cout << "After pop_front() and pop_back(): ";
    for (int value : firstDeque)
    {
        cout << value << ' ';
    }
    cout << "\n\n";

    /*
        Deque iterators support random-access movement, so begin() + 2
        points to index 2. This is different from list iterators, which
        must be advanced one node at a time.
    */
    auto thirdPosition = firstDeque.begin() + 2;
    cout << "Value at begin() + 2: " << *thirdPosition << '\n';

    // insert() places a value before the given position.
    firstDeque.insert(firstDeque.begin() + 2, 99);
    cout << "After inserting 99 at index 2: ";
    for (int value : firstDeque)
    {
        cout << value << ' ';
    }
    cout << '\n';

    // erase() removes the element at the given position.
    firstDeque.erase(firstDeque.begin() + 2);
    cout << "After erasing index 2: ";
    for (int value : firstDeque)
    {
        cout << value << ' ';
    }
    cout << "\n\n";

    /*
        Choosing between common sequence containers:
        - vector: contiguous storage, fast indexing, efficient push_back;
          usually the best default for a sequence.
        - deque: fast indexing AND efficient additions/removals at both ends;
          choose it when front operations matter.
        - list: no indexing; efficient insertion/erasure at a known iterator;
          uses extra links for each node.

        Complexity intuition:
        - [] / at(): O(1)
        - push_front / push_back / pop_front / pop_back: O(1)
        - walking through all values: O(n)
        - inserting/erasing in the middle: O(n), since elements may need
          to move. A deque is not automatically best for middle edits.

        Iterator note:
        - Adding/removing at either end can invalidate deque iterators.
          Do not keep using an old iterator after changing the deque.
        - front(), back(), and pop operations require a non-empty deque.
    */

    firstDeque.clear();
    cout << "After clear(): empty = " << firstDeque.empty()
         << ", size = " << firstDeque.size() << '\n';

    return 0;
}
