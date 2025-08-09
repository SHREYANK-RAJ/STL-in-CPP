#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, string> students = {{1, "Kishan"}, {2, "Kumar"}, {3, "Rai"}};

    cout << "Initial map:\n";
    for (auto &e : students) cout << e.first << " -> " << e.second << "\n";

    students.erase(3); // remove key 3

    cout << "\nAfter erase:\n";
    for (auto &e : students) cout << e.first << " -> " << e.second << "\n";
}
