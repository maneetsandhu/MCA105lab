
#include <iostream>
#include <unordered_set>
using namespace std;

void findCommon(int A[], int n, int B[], int m) {

    unordered_set<int> s;

    // Insert elements of first array
    for (int i = 0; i < n; i++) {
        s.insert(A[i]);
    }

    unordered_set<int> result;

    cout << "Common Elements: ";

    // Check elements of second array
    for (int i = 0; i < m; i++) {

        if (s.find(B[i]) != s.end()) {

            // Avoid printing duplicates
            if (result.insert(B[i]).second) {
                cout << B[i] << " ";
            }
        }
    }
}

int main() {

    int A[] = {1, 2, 3, 4};
    int B[] = {3, 4, 5, 6};

    int n = 4;
    int m = 4;

    findCommon(A, n, B, m);

    return 0;
}
