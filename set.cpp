#include <iostream>
#include <set>
using namespace std;

int main() {
    set<int> s = {5, 3, 3, 1, 4, 2, 2}; // duplicates auto-removed

    cout << "Set: ";
    for (int x : s) cout << x << " ";
    cout << "\n";

    auto it = next(s.begin()); // skip first element
    s.erase(it);

    cout << "After erase: ";
    for (int x : s) cout << x << " ";
    cout << "\n";

    cout << "Contains 3? " << (s.count(3) ? "Yes" : "No") << "\n";
    cout << "Contains 10? " << (s.count(10) ? "Yes" : "No") << "\n";
}
