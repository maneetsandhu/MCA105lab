
#include <iostream>
using namespace std;

class PriorityQueue {
    int a[100];
    int size;

public:
    PriorityQueue() {
        size = 0;
    }

    void insert(int val) {
        if (size == 100)
            return;

        int i = size;
        a[size++] = val;

        while (i > 0 && a[(i - 1) / 2] < a[i]) {
            swap(a[i], a[(i - 1) / 2]);
            i = (i - 1) / 2;
        }
    }

    void heapify(int i) {
        int largest = i;
        int l = 2 * i + 1;
        int r = 2 * i + 2;

        if (l < size && a[l] > a[largest])
            largest = l;

        if (r < size && a[r] > a[largest])
            largest = r;

        if (largest != i) {
            swap(a[i], a[largest]);
            heapify(largest);
        }
    }

    void deleteMax() {
        if (size == 0) {
            cout << "Queue is empty\n";
            return;
        }

        cout << "Deleted: " << a[0] << "\n";

        a[0] = a[size - 1];
        size--;

        heapify(0);
    }

    void display() {
        for (int i = 0; i < size; i++)
            cout << a[i] << " ";

        cout << "\n";
    }
};

int main() {
    PriorityQueue pq;

    pq.insert(30);
    pq.insert(50);
    pq.insert(20);
    pq.insert(40);
    pq.insert(60);

    cout << "Priority Queue: ";
    pq.display();

    pq.deleteMax();

    cout << "After Deletion: ";
    pq.display();

    return 0;
}
