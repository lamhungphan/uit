#include <iostream>
#include <stack>
using namespace std;

int main()
{
    stack<int> s;

    s.push(10);
    s.push(20);
    s.emplace(30); // Constructs element in-place at the top

    cout << "Top: " << s.top() << "\n";
    cout << "Size: " << s.size() << "\n";

    // Process and remove elements in LIFO order (30 20 10)
    while (!s.empty())
    {
        cout << s.top() << " ";
        s.pop(); // Removes the top element (returns void)
    }

    return 0;
}