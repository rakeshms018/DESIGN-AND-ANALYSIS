// filepath: c:\Users\Manoj Yadav\OneDrive\Documents\GitHub\Design-and-Analysis-of-Algorithms\insertion.cpp
#include <iostream>
#include <vector>
using std::vector;
using std::cout;
using std::endl;

void insertionSort(vector<double>& arr) {
    for (int i = 1; i < arr.size(); ++i) {
        double key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            --j;
        }
        arr[j + 1] = key;
    }
}

int main() {
    vector<double> arr = {0.35, 0.1, 0.2, 0.2, 0.15};
    insertionSort(arr);

    cout << "Sorted array: ";
    for (double num : arr)
        cout << num << " ";
    cout << endl;
    return 0;
}