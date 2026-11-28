
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

void countFrequency(int arr[], int n) {

    unordered_map<int, int> freq;
    vector<int> order;

    // Count frequency of elements
    for (int i = 0; i < n; i++) {

        if (freq[arr[i]] == 0)
            order.push_back(arr[i]);

        freq[arr[i]]++;
    }

    // Display frequencies in first appearance order
    cout << "Element Frequencies:\n";

    for (int x : order) {
        cout << x << " -> "
             << freq[x] << " times" << endl;
    }
}

int main() {

    int nums[] = {2, 3, 2, 4, 3, 2};
    int n = 6;

    countFrequency(nums, n);

    return 0;
}
