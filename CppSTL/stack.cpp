#include <iostream>
#include <stack>

using namespace std;

/*
    std::stack — a last-in, first-out (LIFO) container

    Think of a stack of plates: you add a plate to the top and take a plate
    from the top. The most recently added value is the first one removed.

        push(10)       push(20)       push(30)
        [10]           [20]           [30] <- top
                       [10]           [20]
                                      [10]

    Include <stack> to use std::stack. All values have the same type:
        stack<int> values;

    A stack is a container adaptor: it provides a restricted interface on
    top of another container (by default, a deque). Use it when you want
    LIFO behavior, not when you need indexing or access to every position.
*/

int main()
{
    stack<int> st;

    // push() adds a value to the top. emplace() constructs one at the top.
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    st.emplace(6);

    cout << "Number of values: " << st.size() << '\n';
    cout << "Current top: " << st.top() << "\n\n";

    /*
        top() reads the top value but does not remove it.
        pop() removes the top value but does not return it.
        Always check empty() before top() or pop(), since using either on an
        empty stack is invalid.
    */
    cout << "Remove the top value (" << st.top() << ")\n";
    st.pop();
    cout << "New top: " << st.top() << "\n\n";

    /*
        A stack cannot be traversed with a range-based for loop and has no
        [] indexing or iterators. To inspect every value, repeatedly read
        top() and pop()—this consumes the stack.

        Copy first if you need to keep the original unchanged. This copy is
        independent: popping values from it does not pop values from st.
    */
    stack<int> temporaryStack = st;

    cout << "Drain a copy from top to bottom: ";
    while (!temporaryStack.empty())
    {
        cout << temporaryStack.top() << ' ';
        temporaryStack.pop();
    }
    cout << '\n';

    cout << "Original stack is unchanged; its top is still "
         << st.top() << "\n\n";

    // Empty a stack safely by checking before each top()/pop().
    cout << "Drain the original: ";
    while (!st.empty())
    {
        cout << st.top() << ' ';
        st.pop();
    }
    cout << "\nAfter draining: empty = " << boolalpha << st.empty()
         << ", size = " << st.size() << '\n';

    /*
        Complexity intuition:
        - top(), push(), emplace(), pop(), empty(), size(): O(1)

        Common uses:
        - undo/history operations
        - depth-first search and backtracking
        - checking balanced brackets
        - processing nested or most-recent-first data

        Choose another container if you need to:
        - access an arbitrary index (vector or deque)
        - iterate over all elements without removing them
        - add/remove at both ends (deque)
    */

    return 0;
}
