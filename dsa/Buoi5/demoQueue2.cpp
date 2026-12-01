#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<int> q;

    q.push(10);
    q.push(20);
    q.emplace(30);

    cout << "Front: " << q.front() << "\n";
    cout << "Back: " << q.back() << "\n";
    cout << "Size: " << q.size() << "\n";

    // Process and remove elements in FIFO order
    while (!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}