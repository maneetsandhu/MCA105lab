
#include <iostream>
#include <unordered_map>
using namespace std;

int firstNonRepeating(int arr[], int n) {

    unordered_map<int, int> freq;

    // Count frequency of each element
    for (int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }

    // Find first element with frequency 1
    for (int i = 0; i < n; i++) {

        if (freq[arr[i]] == 1) {
            return arr[i];
        }
    }

    return -1;
}

int main() {

    int arr[] = {4, 5, 1, 2, 0, 4};
    int n = 6;

    int result = firstNonRepeating(arr, n);

    if (result != -1)
        cout << "First Non-Repeating Element: "
             << result;
    else
        cout << "No Non-Repeating Element Found";

    return 0;
}
