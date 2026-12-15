#include <iostream>
#include <vector>

using namespace std;

/*
    ITERATORS — positions that let us move through a container

    Think of a vector like a row of boxes and an iterator like a marker
    showing one position in that row. The iterator is not the value itself.

    For a vector:
        begin() -> position of the FIRST element
        end()   -> position JUST AFTER the LAST element (a stopping marker)

    Important: end() is not the last element. It is a boundary/sentinel,
    so never read or write *end(). Dereferencing it (using * on it) is
    undefined behavior: the program has no reliable result. If it prints
    something that looks sensible, that is accidental and can change.
*/
int main()
{
    vector<int> numbers = {10, 20, 30, 40, 50};

    cout << "Values using a range-based loop: ";
    for (int value : numbers)
    {
        cout << value << ' ';
    }
    cout << "\n\n";

    // begin() points to 10. The * operator follows the iterator to its value.
    // *numbers.begin() is the same as *(numbers.begin()).
    cout << "First value via *begin(): " << *numbers.begin() << '\n';

    // end() itself is not a value, so do not write *numbers.end().
    // To get the last value safely, use back() (after checking not empty).
    if (!numbers.empty())
    {
        cout << "Last value via back(): " << numbers.back() << '\n';
    }

    // For a vector, end() - begin() is the number of elements: here, 5.
    // This works because vector iterators support random access.
    cout << "Number of elements (end - begin): "
         << numbers.end() - numbers.begin() << "\n\n";

    /*
        Walk through the vector with an iterator:
        1. Start at begin(), the first element.
        2. Stop when we reach end(), the after-last marker.
        3. *it reads the current element; ++it moves to the next position.

        Use it != end() as the usual stopping check. It also works with
        containers whose iterators do not support the < comparison.
    */
    cout << "Values using iterators: ";
    for (auto it = numbers.begin(); it != numbers.end(); ++it)
    {
        cout << *it << ' ';
    }
    cout << "\n\n";

    /*
        What does the asterisk (*) mean here?

        In `*it`, it is the dereference operator: "give me the value at the
        position this iterator points to." It is not multiplication here.
        Because a vector iterator points to an element, you can also update
        that element through it, for example: *it = 99;
    */
    auto first = numbers.begin();
    *first = 99; // changes the first element in the vector
    cout << "After *first = 99, numbers.front() = " << numbers.front() << '\n';

    /*
        Safety reminders:
        - An empty vector has begin() == end(); neither points to an element.
          Check empty() before dereferencing begin() or using front()/back().
        - Inserting into or erasing from a vector can invalidate iterators.
          After changing a vector, do not blindly keep using old iterators.
        - For a vector, begin()+i can move i positions. A list's iterator
          does not support that kind of jump; iterator abilities vary by type.
    */

    vector<int> newVector = {144, 2532, 345, 234, 5532};
    for (int value : newVector)
    {
        cout << value << endl;
    }

    // let's do it using iterators

    vector<int> newVec = {1, 2, 3, 4, 5, 6};

    vector<int>::iterator it;
    // auto it;

    for (it = newVec.begin(); it != newVec.end(); it++)

    {
        cout << *(it) << endl;
    }
    return 0;
}