#include <iostream>
#include <vector>
using std::vector;
using std::cout;
using std::endl;

void selectionSort(vector<double>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; ++i) {
        int minIdx = i;
        for (int j = i + 1; j < n; ++j) {
            if (arr[j] < arr[minIdx])
                minIdx = j;
        }
        std::swap(arr[i], arr[minIdx]);
    }
}

int main() {
    vector<double> arr = {0.35, 0.1, 0.2, 0.2, 0.15};
    selectionSort(arr);

    cout << "Sorted array: ";
    for (double num : arr)
        cout << num << " ";
    cout << endl;
    return 0;
}