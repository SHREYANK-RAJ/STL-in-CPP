#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> a(5, 1);         // size 5, all 1
    vector<int> n(a);            // copy of a

    vector<int> v;
    cout << "Capacity: " << v.capacity() << "\n";

    for (int x : {1, 2, 3}) {
        v.push_back(x);
        cout << "Capacity: " << v.capacity() << "\n";
    }

    cout << "Size: " << v.size() << "\n";
    cout << "v[2]: " << v.at(2) << "\n";
    cout << "Front: " << v.front() << "\n";
    cout << "Back: " << v.back() << "\n";

    cout << "Before pop: ";
    for (int x : v) cout << x << " ";
    cout << "\n";

    v.pop_back();

    cout << "After pop: ";
    for (int x : v) cout << x << " ";
    cout << "\n";

    cout << "Size/Cap before clear: " << v.size() << "/" << v.capacity() << "\n";
    v.clear();  // capacity stays
    cout << "Size/Cap after clear: " << v.size() << "/" << v.capacity() << "\n";
}
