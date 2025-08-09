#include <iostream>
#include <list>
using namespace std;

int main() {

    list<int> myList;  // our doubly linked list

    // Adding values at both ends
    myList.push_back(10);
    myList.push_back(20);
    myList.push_back(30);
    myList.push_front(5);
    myList.push_front(2);

    // Printing everything inside
    cout << "List contents: ";
    for (int val : myList) {
        cout << val << " ";
    }
    cout << "\n";

    // Checking first and last elements
    cout << "First element: " << myList.front() << "\n";
    cout << "Last element: " << myList.back() << "\n";

    // Is the list empty? Let’s check
    cout << "Is empty? " << (myList.empty() ? "Yes" : "No") << "\n";

    // Removing from the back
    myList.pop_back();
    cout << "After pop_back: ";
    for (int val : myList) cout << val << " ";
    cout << "\n";

    // Removing from the front
    myList.pop_front();
    cout << "After pop_front: ";
    for (int val : myList) cout << val << " ";
    cout << "\n";

    // Size before and after erasing the first element
    cout << "Size before erase: " << myList.size() << "\n";
    myList.erase(myList.begin());
    cout << "Size after erase: " << myList.size() << "\n";

    return 0;
}
