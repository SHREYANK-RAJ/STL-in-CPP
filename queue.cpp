#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> q;
    for (int x : {1, 2, 3, 4, 5}) q.push(x);

    cout << "Front: " << q.front() << "\n";
    cout << "Back: " << q.back() << "\n";
    cout << "Empty? " << (q.empty() ? "Yes" : "No") << "\n";

    q.pop();
    cout << "After pop, front: " << q.front() << "\n";
}
