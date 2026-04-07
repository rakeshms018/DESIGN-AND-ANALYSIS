#include <iostream>
#include <vector>

using namespace std;

void sumSubsets(int s, int k, int r, vector<int>& x, vector<int>& w, int d) {
    x[k] = 1;
    if (s + w[k] == d) {
        cout << "Subset found: ";
        for (int i = 0; i <= k; i++) {
            if (x[i] == 1) cout << w[i] << " ";
        }
        cout << endl;
    } else if (s + w[k] + w[k + 1] <= d) {
        sumSubsets(s + w[k], k + 1, r - w[k], x, w, d);
    }

    if ((s + r - w[k] >= d) && (s + w[k + 1] <= d)) {
        x[k] = 0;
        sumSubsets(s, k + 1, r - w[k], x, w, d);
    }
}

int main() {
    int n = 5;
    vector<int> w = { 1, 2, 5, 6, 8 };
    int d = 9;
    int sum = 0;
    for (int i : w) sum += i;

    vector<int> x(n, 0);
    cout << "Sum of Subsets Output (Target = " << d << "):" << endl;
    sumSubsets(0, 0, sum, x, w, d);

    return 0;
}
