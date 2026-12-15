#include <iostream>
#include <list>

using namespace std;

/*
    std::list — a doubly linked sequence

    A list stores each value in its own node. Each node links to the node
    before it and the node after it:

        nullptr <- [10] <-> [20] <-> [30] -> nullptr

    Include <list> to use std::list. Every element has the same type:
        list<int>    stores ints
        list<string> stores strings (also include <string>)

    Unlike vector, a list does not store elements in one contiguous block.
    It has no [] indexing and no capacity(). To reach an element, walk from
    an end using an iterator.
*/

int main()
{
    cout << boolalpha; // print bool values as "true" or "false"

    // Create a list with three starting values.
    list<int> numbers = {20, 30, 40};

    // Add at either end. push_* copies a value; emplace_* constructs it there.
    numbers.push_front(10);   // {10, 20, 30, 40}
    numbers.push_back(50);    // {10, 20, 30, 40, 50}
    numbers.emplace_back(60); // {10, 20, 30, 40, 50, 60}

    cout << "After adding at both ends: ";
    for (int value : numbers)
    {
        cout << value << ' ';
    }
    cout << '\n';

    // front() and back() access the end values; size() counts elements.
    // Check empty() before front(), back(), pop_front(), or pop_back().
    cout << "First = " << numbers.front()
         << ", last = " << numbers.back()
         << ", size = " << numbers.size()
         << ", empty = " << numbers.empty() << "\n\n";

    /*
        Iterators are positions, not values:
        begin() points to the first element.
        end() is a marker just AFTER the last element; never dereference it.
        ++it moves one node forward. A list iterator can also move backward
        with --it, but cannot jump with it + 3.
    */
    cout << "Walk through the list with an iterator: ";
    for (auto it = numbers.begin(); it != numbers.end(); ++it)
    {
        cout << *it << ' '; // *it reads the value at the iterator's position
    }
    cout << "\n\n";

    /*
        Insert before a known position:
        1. Walk to 30. Finding that position takes time proportional to how
           far we walk.
        2. insert() adds 25 immediately before that position.
        Inserting at a known list iterator does not shift later elements.
    */
    auto position = numbers.begin(); // points to 10
    ++position;                      // points to 20
    ++position;                      // points to 30
    auto inserted = numbers.insert(position, 25);

    cout << "After inserting 25 before 30: ";
    for (int value : numbers)
    {
        cout << value << ' ';
    }
    cout << '\n';

    // erase() removes the element at the iterator and returns the next one.
    // The iterator to the erased element is invalid after erase().
    numbers.erase(inserted);

    cout << "After erasing 25: ";
    for (int value : numbers)
    {
        cout << value << ' ';
    }
    cout << "\n\n";

    // pop_front()/pop_back() remove values, but do not return them.
    numbers.pop_front();
    numbers.pop_back();
    cout << "After removing the first and last values: ";
    for (int value : numbers)
    {
        cout << value << ' ';
    }
    cout << "\n\n";

    /*
        A small version of the original push/emplace example:
        push_front adds before the current first node; push_back adds after
        the current last node.
    */
    list<int> firstList;
    firstList.push_back(199);
    firstList.push_front(234);
    firstList.push_front(345);
    firstList.push_front(456);

    cout << "firstList after push_back/push_front: ";
    for (int value : firstList)
    {
        cout << value << ' ';
    }
    cout << '\n';

    firstList.pop_back();
    firstList.emplace_front(2342);
    firstList.emplace_back(432);

    cout << "After pop_back/emplace_front/emplace_back: ";
    for (int value : firstList)
    {
        cout << value << ' ';
    }
    cout << "\n\n";

    /*
        Complexity and choosing a container:
        - push_front / push_back / pop_front / pop_back: O(1)
        - insert / erase at an already-known iterator: O(1)
        - finding an element by walking: O(n)
        - reaching the element at position i: O(n); there is no numbers[i]
        - list nodes use extra memory for links and are not contiguous

        Compared with vector:
        - vector gives O(1) indexing and is usually the better default.
        - list can be useful when you frequently insert/erase at positions
          you already have iterators for, or need efficient changes at both
          ends without shifting elements.
        - Merely needing to insert "somewhere in the middle" does not make
          list automatically faster: first finding that position is O(n).

        Iterator safety:
        - Inserting a list element keeps existing iterators valid.
        - Erasing an element invalidates only iterators/references to it.
        - Never use an iterator to a removed element.
        - Never call front/back/pop on an empty list.
    */
    numbers.clear();
    cout << "After clear(): empty = " << numbers.empty()
         << ", size = " << numbers.size() << '\n';

    return 0;
}
