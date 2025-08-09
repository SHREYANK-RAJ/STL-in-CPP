#include <iostream>
#include <queue>
using namespace std;

int main() {
    priority_queue<int> maxHeap; // default: max heap
    priority_queue<int, vector<int>, greater<int>> minHeap; // min heap

    for (int x : {1, 3, 2, 4, 0}) maxHeap.push(x);
    cout << "Max Heap: ";
    while (!maxHeap.empty()) { cout << maxHeap.top() << " "; maxHeap.pop(); }
    cout << "\n";

    for (int x : {1, 3, 2, 4, 0}) minHeap.push(x);
    cout << "Min Heap: ";
    while (!minHeap.empty()) { cout << minHeap.top() << " "; minHeap.pop(); }
    cout << "\n";
}
