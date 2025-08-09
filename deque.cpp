#include <iostream>
#include <deque>
using namespace std;

int main() {
    
    deque<int> dq;  // our double-ended queue

    // Let's put some numbers in — front and back both work
    dq.push_back(10);
    dq.push_back(20);
    dq.push_back(30);
    dq.push_front(5);
    dq.push_front(2);

    // Show what's inside right now
    cout << "Deque contents: ";
    for (int num : dq) {
        cout << num << " ";
    }
    cout << "\n";

    // Quick peek at the ends
    cout << "First element: " << dq.front() << "\n";
    cout << "Last element: " << dq.back() << "\n";

    // Is it empty? Just checking...
    cout << "Empty? " << (dq.empty() ? "Yes" : "No") << "\n";

    // Remove from the back and see what’s left
    dq.pop_back();
    cout << "After popping from back: ";
    for (int num : dq) cout << num << " ";
    cout << "\n";

    // Remove from the front now
    dq.pop_front();
    cout << "After popping from front: ";
    for (int num : dq) cout << num << " ";
    cout << "\n";

    // Let's check the size before and after erasing the first element
    cout << "Size before erase: " << dq.size() << "\n";
    dq.erase(dq.begin());
    cout << "Size after erase: " << dq.size() << "\n";

    return 0;
}
