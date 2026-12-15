#include <functional>
#include <iostream>
#include <queue>
#include <string>

using namespace std;

/*
    std::priority_queue — a highest-priority value comes out first

    A priority queue is not a normal FIFO queue. Values are not removed in
    insertion order. Instead, the element considered highest priority is
    available through top().

    The default priority_queue uses less<T>:
        priority_queue<int> largestFirst;

    Therefore the largest integer is the top value (a max-heap).

    Include <queue> to use it. Add <functional> for greater<T>.
*/

int main()
{
    cout << boolalpha;

    priority_queue<int> largestFirst;

    // push() and emplace() insert values and move the highest one to top().
    largestFirst.push(1);
    largestFirst.push(456);
    largestFirst.push(1323);
    largestFirst.push(2);
    largestFirst.emplace(50);

    cout << "Largest-first size: " << largestFirst.size() << '\n';
    cout << "Highest-priority value (top): " << largestFirst.top() << "\n\n";

    /*
        top() reads the highest-priority value but does not remove it.
        pop() removes that value. It does not return the removed value.

        Check empty() before top() or pop().
    */
    cout << "Highest values removed in priority order: ";
    while (!largestFirst.empty())
    {
        cout << largestFirst.top() << ' ';
        largestFirst.pop();
    }
    cout << "\nAfter draining: empty = " << largestFirst.empty()
         << ", size = " << largestFirst.size() << "\n\n";

    /*
        A min-heap makes the smallest value top(). The priority queue template
        has the form:

            priority_queue<ValueType, ContainerType, ComparisonType>

        The default container is vector<ValueType>.
        greater<int> means a smaller integer is considered higher priority.
    */
    priority_queue<int, vector<int>, greater<int>> smallestFirst;
    smallestFirst.push(1);
    smallestFirst.push(456);
    smallestFirst.push(1323);
    smallestFirst.push(2);

    cout << "Smallest-first values removed: ";
    while (!smallestFirst.empty())
    {
        cout << smallestFirst.top() << ' ';
        smallestFirst.pop();
    }
    cout << "\n\n";

    /*
        Custom data can use a custom priority. This example keeps people in
        descending score order, while ties are resolved alphabetically.
    */
    struct Candidate
    {
        string name;
        int score;
    };

    auto higherPriority = [](const Candidate& left, const Candidate& right)
    {
        if (left.score != right.score)
        {
            return left.score < right.score;
        }
        return left.name > right.name;
    };

    priority_queue<Candidate, vector<Candidate>, decltype(higherPriority)>
        candidates(higherPriority);

    candidates.push({"Aman", 80});
    candidates.push({"Neha", 95});
    candidates.push({"Ishan", 95});
    candidates.push({"Ravi", 70});

    cout << "Candidates removed in priority order:\n";
    while (!candidates.empty())
    {
        const Candidate current = candidates.top();
        cout << current.name << " -> " << current.score << '\n';
        candidates.pop();
    }

    /*
        Important operations and costs:
        - top(): O(1), reads the highest-priority element
        - push()/emplace(): O(log n), inserts and restores heap order
        - pop(): O(log n), removes top and restores heap order
        - size()/empty(): O(1)

        Internally, priority_queue stores values as a heap. The exact
        arrangement is not a sorted list, and there is no public [] index,
        no iterator, and no ordinary in-order traversal.

        Priority queues are useful for scheduling, shortest-path algorithms,
        finding the largest/smallest k values, and any "next best item"
        problem.

        It is not the right container when:
        - insertion order must be preserved (use queue/deque/list)
        - you need to search or edit arbitrary elements
        - you need every element in sorted order for repeated traversal
    */

    return 0;
}
