#include <iostream>
using namespace std;

int set[10], subset[10];
int n, target;

// Function to find subsets
void sumOfSubsets(int i, int sum, int total) {
    if (sum == target) {
        // Print subset
        cout << "{ ";
        for (int j = 0; j < i; j++) {
            if (subset[j] == 1)
                cout << set[j] << " ";
        }
        cout << "}" << endl;
        return;
    }

    if (i == n || sum > target || sum + total < target)
        return;

    // Include current element
    subset[i] = 1;
    sumOfSubsets(i + 1, sum + set[i], total - set[i]);

    // Exclude current element
    subset[i] = 0;
    sumOfSubsets(i + 1, sum, total - set[i]);
}

int main() {
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    int total = 0;
    for (int i = 0; i < n; i++) {
        cin >> set[i];
        total += set[i];
    }

    cout << "Enter target sum: ";
    cin >> target;

    sumOfSubsets(0, 0, total);

    return 0;
}
