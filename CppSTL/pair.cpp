#include <iostream>
#include <string>
#include <utility> // pair, make_pair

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

        Pair members are named first and second; they are not called
        key/value unless your own meaning says so.
    */
}

int main()
{
    explainPair();
    return 0;
}
