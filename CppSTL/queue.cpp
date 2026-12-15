#include <iostream>
#include <queue>

using namespace std;

/*
    std::queue — a first-in, first-out (FIFO) container

    Think of a line of people: the first person who joins the line is served
    first. New values join at the back; values leave from the front.

        front                                      back
          |                                          |
          v                                          v
        [first] <- [next] <- [next] <- [last added]
          leave                                  join

    Include <queue> to use std::queue. All values have the same type:
        queue<int> people;

    A queue is a container adaptor (by default, built on a deque). Its
    restricted interface gives FIFO behavior: there is no indexing,
    iterator access, or direct traversal.
*/

int main()
{
    queue<int> q;

    // push() adds at the back; emplace() constructs a value at the back.
    q.push(833);
    q.push(3443);
    q.emplace(3343);

    cout << "Number of values: " << q.size() << '\n';
    cout << "First to be served (front): " << q.front() << '\n';
    cout << "Most recently added (back): " << q.back() << "\n\n";

    /*
        front() reads the next value to leave; back() reads the newest value.
        pop() removes the FRONT value, but does not return it.
        Check empty() before calling front(), back(), or pop().
    */
    cout << "Serve and remove: " << q.front() << '\n';
    q.pop();
    cout << "Next at the front: " << q.front() << '\n';
    cout << "Back is still: " << q.back() << "\n\n";

    /*
        To see every value, repeatedly read front() and pop(). This consumes
        the queue. Copy it first if you need to preserve the original.
    */
    queue<int> temporaryQueue = q;
    cout << "Drain a copy from front to back: ";
    while (!temporaryQueue.empty())
    {
        cout << temporaryQueue.front() << ' ';
        temporaryQueue.pop();
    }
    cout << '\n';

    cout << "Original queue is unchanged; its front is still "
         << q.front() << "\n\n";

    // Safely remove all remaining elements from the original queue.
    cout << "Drain the original: ";
    while (!q.empty())
    {
        cout << q.front() << ' ';
        q.pop();
    }
    cout << "\nAfter draining: empty = " << boolalpha << q.empty()
         << ", size = " << q.size() << '\n';

    /*
        Complexity intuition:
        - front(), back(), push(), emplace(), pop(), empty(), size(): O(1)

        Common uses:
        - people or jobs waiting in arrival order
        - breadth-first search (BFS)
        - message or task processing

        Compare with stack:
        - queue: FIFO — remove the oldest value from the front.
        - stack: LIFO — remove the newest value from the top.

        Choose another container if you need indexing or to iterate without
        removing values (for example, vector or deque).
    */

    return 0;
}
